# 快速入门

本文档提供KNewPfordelta的快速入门代码示例，帮助用户快速了解和使用KNewPfordelta接口进行整数压缩和解压缩操作。示例代码展示了如何定义原始数据、计算缓冲区大小、分配内存、进行压缩和解压缩操作，以及验证数据完整性。用户可以参考此示例代码，结合实际应用场景，快速上手使用KNewPfordelta接口实现高效的整数压缩与解压缩功能。

**快速入门代码示例<a name="section13478133014270"></a>**

以下是KNewPfordelta的快速入门代码示例。

```cpp
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "coding_policy.h"
#include "coding_policy_helper.h"
 
int main() {
    // 定义原始数据
    unsigned int original_data[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int data_size = sizeof(original_data) / sizeof(unsigned int);
    int block_size = 32; // 必须是32的倍数
    
    printf("原始数据:\n");
    for (int i = 0; i < data_size; i++) {
        printf("%u ", original_data[i]);
    }
    printf("\n\n");
    
    // 计算缓冲区大小
    int compressed_buffer_size = CompressedOutBufferUpperbound(block_size);
    int decompressed_buffer_size = UncompressedOutBufferUpperbound(block_size);
    
    // 分配内存
    unsigned int *compressed_data = (unsigned int *)malloc(compressed_buffer_size * sizeof(unsigned int));
    unsigned int *decompressed_data = (unsigned int *)malloc(decompressed_buffer_size * sizeof(unsigned int));
    
    if (compressed_data == NULL || decompressed_data == NULL) {
        printf("内存分配失败\n");
        return 1;
    }
    
    // 压缩数据
    int compressed_size = compress_pfordelta(original_data, compressed_data, data_size, block_size);
    if (compressed_size == -1) {
        printf("压缩失败\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    printf("压缩后数据大小: %d 个整数\n", compressed_size);
    printf("压缩率: %.2f%%\n\n", ((float)compressed_size / data_size) * 100);
    
    // 解压缩数据
    int decompressed_size = decompress_pfordelta(compressed_data, decompressed_data, data_size, block_size);
    if (decompressed_size == -1) {
        printf("解压缩失败\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    printf("解压缩后数据:\n");
    for (int i = 0; i < data_size; i++) {
        printf("%u ", decompressed_data[i]);
    }
    printf("\n\n");
    
    // 验证数据完整性
    int data_match = 1;
    for (int i = 0; i < data_size; i++) {
        if (original_data[i] != decompressed_data[i]) {
            data_match = 0;
            break;
        }
    }
    
    if (data_match) {
        printf("数据验证成功：解压缩后的数据与原始数据完全匹配\n");
    } else {
        printf("数据验证失败：解压缩后的数据与原始数据不匹配\n");
    }
    
    // 释放内存
    free(compressed_data);
    free(decompressed_data);
    
    return 0;
}
```

## 修订记录

|文档版本|发布日期|修改说明|
|--|--|--|
|01|2025-09-30|第一次正式发布。|
