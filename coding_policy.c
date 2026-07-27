#include<stdio.h>
#include<limits.h>
#include"pfordelta.h"
#include"coding_policy.h"

extern int block_size;

// The 'input' array size should be at least an upper multiple of 'block_size_'.
int compress_pfordelta(unsigned int *input, unsigned int *output, int num_input_elements, int block_size_) {
    if (input == NULL || output == NULL || block_size_ <= 0 || block_size_ % 32 != 0 || block_size_ > 256) {
        return -1;
    }
    if (num_input_elements <= 0) {
        fprintf(stderr, "compress_pfordelta: invalid num_input_elements (%d). "
                        "Must be > 0 and <= %d. "
                        "If the caller passed an unsigned int > %d, "
                        "it has overflowed the int parameter.\n",
                num_input_elements, INT_MAX, INT_MAX);
        return -1;
    }
    int num_whole_blocks = num_input_elements / block_size_;
    int encoded_offset = 0;
    int unencoded_offset = 0;

    int left_to_encode;

    block_size = block_size_;

    while (num_whole_blocks-- > 0) {
        encoded_offset += pfor_compress(input + unencoded_offset, output + encoded_offset, block_size_);
        unencoded_offset += block_size_;
    }

    left_to_encode = num_input_elements % block_size_;
    if (left_to_encode != 0) {
        unsigned int temp[block_size_];
        for (int i = 0; i < left_to_encode; i++) {
            temp[i] = input[unencoded_offset + i];
        }
        for (int i = left_to_encode; i < block_size_; i++) {
            temp[i] = 0;
        }
        encoded_offset += pfor_compress(temp, output + encoded_offset, block_size_);
        unencoded_offset += block_size_;
    }

    return encoded_offset;
}


// The 'output' array size should be at least an upper multiple of 'block_size_'.
int decompress_pfordelta(unsigned int* input, unsigned int* output, int num_input_elements, int _block_size) {
    if (input == NULL || output == NULL || _block_size <= 0 || _block_size % 32 != 0 || _block_size > 256) {
        return -1;
    }
    if (num_input_elements <= 0) {
        fprintf(stderr, "decompress_pfordelta: invalid num_input_elements (%d). "
                        "Must be > 0 and <= %d. "
                        "If the caller passed an unsigned int > %d, "
                        "it has overflowed the int parameter.\n",
                num_input_elements, INT_MAX, INT_MAX);
        return -1;
    }
    int num_whole_blocks = num_input_elements / _block_size;
    int encoded_offset = 0;
    int unencoded_offset = 0;
    int left_to_encode;

    block_size = _block_size;

    //printf("num_input_elements: %d\n", num_input_elements);
    while (num_whole_blocks-- > 0) {
        encoded_offset += pfor_decompress(input + encoded_offset, output + unencoded_offset, _block_size);
        unencoded_offset += _block_size;
    }

    left_to_encode = num_input_elements % _block_size;
    if (left_to_encode != 0) {
        unsigned int temp[_block_size];
        int i_result = pfor_decompress(input + encoded_offset, temp, _block_size);
        if (i_result < 0) {
            return -1;
        }
        encoded_offset += i_result;
        for (int i = 0; i < left_to_encode; i++) {
            output[unencoded_offset + i] = temp[i];
        }
        unencoded_offset += left_to_encode;
    }

    return encoded_offset;
}