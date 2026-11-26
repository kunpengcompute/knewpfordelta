# API参考

本文档介绍KNewPfordelta提供的压缩与解压缩接口，包含compress\_pfordelta和decompress\_pfordelta两个接口，适用于需要数据压缩与解压缩功能的开发者。

## 接口列表

KNewPfordelta提供的接口如[**表 1** KNewPfordelta提供的接口](#KNewPfordelta提供的接口)所示。

**表 1** KNewPfordelta提供的接口<a id="KNewPfordelta提供的接口"></a>

| 接口名称 | 接口作用 |
| --- | --- |
| compress_pfordelta | 使用KNewPfordelta算法压缩数据。 |
| decompress_pfordelta | 使用KNewPfordelta算法解压数据。 |

## compress\_pfordelta

**接口定义<a name="section961015581278"></a>**

int compress\_pfordelta\(unsigned int \*input, unsigned int \*output, int num\_input\_elements, int \_block\_size\);

**接口用途<a name="section841101698"></a>**

使用KNewPfordelta算法压缩数据。

**参数说明<a name="section958712717100"></a>**

| 参数名称 | 数据类型 | 描述 | 取值范围 |
| --- | --- | --- | --- |
| input | unsigned int* | 压缩的源数据的内存空间指针。 | 限制非空，空间大小必须为_block_size的整数倍。 |
| output | unsigned int* | 压缩后的输出数据的内存空间指针。 | 限制非空。 |
| num_input_elements | int | 压缩的数据个数。 | 正整数。 |
| _block_size | int | 分块压缩的数据个数。 | 32的整数倍。 |

**返回值**

| 数据类型 | 说明 |
| --- | --- |
| int | 返回压缩后的数据长度，若压缩失败则返回-1。 |

**使用示例<a name="section15335447239"></a>**

```c
#include <stdio.h>
#include <stdlib.h>
#include "coding_policy.h"
#include "coding_policy_helper.h"

int main() {
    // 定义原始数据
    unsigned int original_data[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int data_size = sizeof(original_data) / sizeof(unsigned int);
    int block_size = 32; // 必须是32的倍数
    
    // 计算压缩输出缓冲区大小
    int compressed_buffer_size = CompressedOutBufferUpperbound(block_size);
    
    // 分配压缩输出缓冲区内存
    unsigned int *compressed_data = (unsigned int *)malloc(compressed_buffer_size * sizeof(unsigned int));
    if (compressed_data == NULL) {
        printf("内存分配失败\n");
        return 1;
    }
    
    // 调用压缩接口
    int compressed_size = compress_pfordelta(original_data, compressed_data, data_size, block_size);
    if (compressed_size == -1) {
        printf("压缩失败\n");
        free(compressed_data);
        return 1;
    }
    
    printf("原始数据大小: %d 个整数\n", data_size);
    printf("压缩后数据大小: %d 个整数\n", compressed_size);
    printf("压缩率: %.2f%%\n", ((float)compressed_size / data_size) * 100);
    
    // 释放内存
    free(compressed_data);
    
    return 0;
}
```

## decompress\_pfordelta

**接口定义<a name="section074513172010"></a>**

int decompress\_pfordelta\(unsigned int\* input, unsigned int\* output, int num\_input\_elements, int \_block\_size\);

**接口用途<a name="section5681115802016"></a>**

使用KNewPfordelta算法解压缩数据。

**参数说明<a name="section1138229112115"></a>**

| 参数名称 | 数据类型 | 描述 | 取值范围 |
| --- | --- | --- | --- |
| input | unsigned int* | 解压缩的源数据的内存空间指针。 | 限制非空。 |
| output | unsigned int* | 解压缩后的输出数据的内存空间指针。 | 限制非空，空间大小必须为_block_size的整数倍。 |
| num_input_elements | int | 解压缩后的数据个数。 | 正整数。 |
| _block_size | int | 分块解压缩的数据个数。 | 32的整数倍，与分块压缩的数据个数相同。 |

**返回值**

| 数据类型 | 说明 |
| --- | --- |
| int | 返回解压缩的原数据长度，与压缩后的数据长度一致，若解压缩失败则返回-1。 |

**使用示例<a name="section17534743219"></a>**

```c
#include <stdio.h>
#include <stdlib.h>
#include "coding_policy.h"
#include "coding_policy_helper.h"

int main() {
    // 定义原始数据
    unsigned int original_data[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int data_size = sizeof(original_data) / sizeof(unsigned int);
    int block_size = 32; // 必须是32的倍数
    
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
    
    // 先压缩数据（实际应用中，压缩数据可能来自文件或网络）
    int compressed_size = compress_pfordelta(original_data, compressed_data, data_size, block_size);
    if (compressed_size == -1) {
        printf("压缩失败\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    // 调用解压缩接口
    int decompressed_size = decompress_pfordelta(compressed_data, decompressed_data, data_size, block_size);
    if (decompressed_size == -1) {
        printf("解压缩失败\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    // 验证解压缩后的数据与原始数据是否一致
    int data_match = 1;
    for (int i = 0; i < data_size; i++) {
        if (original_data[i] != decompressed_data[i]) {
            data_match = 0;
            break;
        }
    }
    
    if (data_match) {
        printf("解压缩成功，数据与原始数据完全匹配\n");
    } else {
        printf("解压缩失败，数据与原始数据不匹配\n");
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
