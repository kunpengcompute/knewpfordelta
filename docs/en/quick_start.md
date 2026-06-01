# Quick Start

This document provides a quick-start sample code for KNewPfordelta to help users quickly understand and utilize KNewPfordelta APIs for integer compression and decompression operations. The sample code demonstrates how to define original data, calculate buffer sizes, allocate memory, perform compression and decompression operations, and verify data integrity. Users can refer to this sample code and integrate it into actual application scenarios to quickly get started with KNewPfordelta APIs for efficient integer compression and decompression.

**Quick Start Sample Code<a name="section13478133014270"></a>**

The following is a quick start sample code of KNewPfordelta.

```cpp
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "coding_policy.h"
#include "coding_policy_helper.h"
 
int main() {
    // Define the original data.
    unsigned int original_data[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int data_size = sizeof(original_data) / sizeof(unsigned int);
    int block_size = 32; // The value must be a multiple of 32.
    
    printf("Original data:\n");
    for (int i = 0; i < data_size; i++) {
        printf("%u ", original_data[i]);
    }
    printf("\n\n");
    
    // Calculate the buffer size.
    int compressed_buffer_size = CompressedOutBufferUpperbound(block_size);
    int decompressed_buffer_size = UncompressedOutBufferUpperbound(block_size);
    
    // Allocate memory.
    unsigned int *compressed_data = (unsigned int *)malloc(compressed_buffer_size * sizeof(unsigned int));
    unsigned int *decompressed_data = (unsigned int *)malloc(decompressed_buffer_size * sizeof(unsigned int));
    
    if (compressed_data == NULL || decompressed_data == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    
    // Compress the data.
    int compressed_size = compress_pfordelta(original_data, compressed_data, data_size, block_size);
    if (compressed_size == -1) {
        printf("Compression failed.\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    printf("Size of the resulting compressed data: %d integers\n", compressed_size);
    printf("Compression rate: %.2f%%\n\n", ((float)compressed_size / data_size) * 100);
    
    // Decompress the data.
    int decompressed_size = decompress_pfordelta(compressed_data, decompressed_data, data_size, block_size);
    if (decompressed_size == -1) {
        printf("Decompression failed.\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    printf("Resulting decompressed data:\n");
    for (int i = 0; i < data_size; i++) {
        printf("%u ", decompressed_data[i]);
    }
    printf("\n\n");
    
    // Verify data integrity.
    int data_match = 1;
    for (int i = 0; i < data_size; i++) {
        if (original_data[i] != decompressed_data[i]) {
            data_match = 0;
            break;
        }
    }
    
    if (data_match) {
        printf("Data verification succeeded. The resulting decompressed data matches the original data.\n");
    } else {
        printf("Data verification failed. The resulting decompressed data does not match the original data.\n");
    }
    
    // Free memory.
    free(compressed_data);
    free(decompressed_data);
    
    return 0;
}
```
