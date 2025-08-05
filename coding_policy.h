#ifndef CODING_POLICY_H_
#define CODING_POLICY_H_

/*
 * @brief Compress data using the KNewPfordelta algorithm
 * @param input Pointer to the compressed source data memory space, and the space size must be an integer multiple of _block_size (non-null)
 * @param output Pointer to the memory space of the compressed output data (non-null)
 * @param num_input_elements Number of compressed data items (positive integer)
 * @param _block_size Number of data blocks compressed (multiple of 32)
 * @return int The length of the compressed data,-1 for compression failure
 */
int compress_pfordelta(unsigned int *input, unsigned int *output, int num_input_elements, int _block_size);

/*
 * @brief Decompress data using the KNewPfordelta algorithm
 * @param input Pointer to the decompressed source data memory space (non-null)
 * @param output Pointer to the decompressed output data memory space, and the space size must be an integer multiple of _block_size (non-null)
 * @param num_input_elements Number of decompressed data items (positive integer)
 * @param _block_size Number of data blocks decompressed (multiple of 32)
 * @return int The original data length before decompression, which should match the compressed data length, -1 for decompression failure
 */
int decompress_pfordelta(unsigned int* input, unsigned int* output, int num_input_elements, int _block_size);


#endif /* CODING_POLICY_H_ */
