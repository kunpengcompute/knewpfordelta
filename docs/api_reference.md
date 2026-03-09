# API参考<a name="ZH-CN_TOPIC_0000002553666495"></a>

## 接口列表<a name="ZH-CN_TOPIC_0000002518393838"></a>

KNewPfordelta提供的接口如[**表 1** KNewPfordelta提供的接口](#KNewPfordelta提供的接口)所示。

**表 1** KNewPfordelta提供的接口<a id="KNewPfordelta提供的接口"></a>

<a name="table11419185014579"></a>
<table><thead align="left"><tr id="row1142095016579"><th class="cellrowborder" valign="top" width="34.300000000000004%" id="mcps1.2.3.1.1"><p id="p11420185019578"><a name="p11420185019578"></a><a name="p11420185019578"></a>接口名称</p>
</th>
<th class="cellrowborder" valign="top" width="65.7%" id="mcps1.2.3.1.2"><p id="p13420850185716"><a name="p13420850185716"></a><a name="p13420850185716"></a>接口作用</p>
</th>
</tr>
</thead>
<tbody><tr id="row842015018575"><td class="cellrowborder" valign="top" width="34.300000000000004%" headers="mcps1.2.3.1.1 "><p id="p1642065065712"><a name="p1642065065712"></a><a name="p1642065065712"></a>compress_pfordelta</p>
</td>
<td class="cellrowborder" valign="top" width="65.7%" headers="mcps1.2.3.1.2 "><p id="p17420750185710"><a name="p17420750185710"></a><a name="p17420750185710"></a>使用KNewPfordelta算法压缩数据。</p>
</td>
</tr>
<tr id="row2042065016572"><td class="cellrowborder" valign="top" width="34.300000000000004%" headers="mcps1.2.3.1.1 "><p id="p5420250205719"><a name="p5420250205719"></a><a name="p5420250205719"></a>decompress_pfordelta</p>
</td>
<td class="cellrowborder" valign="top" width="65.7%" headers="mcps1.2.3.1.2 "><p id="p1420750175714"><a name="p1420750175714"></a><a name="p1420750175714"></a>使用KNewPfordelta算法解压数据。</p>
</td>
</tr>
</tbody>
</table>


## compress\_pfordelta<a name="ZH-CN_TOPIC_0000002518393862"></a>

**接口定义<a name="section961015581278"></a>**

int compress\_pfordelta\(unsigned int \*input, unsigned int \*output, int num\_input\_elements, int \_block\_size\);

**接口用途<a name="section841101698"></a>**

使用KNewPfordelta算法压缩数据。

**参数说明<a name="section958712717100"></a>**

<a name="table97991658141112"></a>
<table><thead align="left"><tr id="row1379915819114"><th class="cellrowborder" valign="top" width="22.14%" id="mcps1.1.5.1.1"><p id="p47998588116"><a name="p47998588116"></a><a name="p47998588116"></a>参数名称</p>
</th>
<th class="cellrowborder" valign="top" width="17.22%" id="mcps1.1.5.1.2"><p id="p1379965881111"><a name="p1379965881111"></a><a name="p1379965881111"></a>数据类型</p>
</th>
<th class="cellrowborder" valign="top" width="30.14%" id="mcps1.1.5.1.3"><p id="p1379918586115"><a name="p1379918586115"></a><a name="p1379918586115"></a>描述</p>
</th>
<th class="cellrowborder" valign="top" width="30.5%" id="mcps1.1.5.1.4"><p id="p8799175881116"><a name="p8799175881116"></a><a name="p8799175881116"></a>取值范围</p>
</th>
</tr>
</thead>
<tbody><tr id="row19799758191119"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p5799558131119"><a name="p5799558131119"></a><a name="p5799558131119"></a>input</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p97993585113"><a name="p97993585113"></a><a name="p97993585113"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p579955817117"><a name="p579955817117"></a><a name="p579955817117"></a>压缩的源数据的内存空间指针。</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p779918589112"><a name="p779918589112"></a><a name="p779918589112"></a>限制非空，空间大小必须为_block_size的整数倍。</p>
</td>
</tr>
<tr id="row1079920585113"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p14799135812117"><a name="p14799135812117"></a><a name="p14799135812117"></a>output</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p1779975811119"><a name="p1779975811119"></a><a name="p1779975811119"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p779917587111"><a name="p779917587111"></a><a name="p779917587111"></a>压缩后的输出数据的内存空间指针。</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p37991858201116"><a name="p37991858201116"></a><a name="p37991858201116"></a>限制非空。</p>
</td>
</tr>
<tr id="row19799105816118"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p15799105812111"><a name="p15799105812111"></a><a name="p15799105812111"></a>num_input_elements</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p167991458141120"><a name="p167991458141120"></a><a name="p167991458141120"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p13799135812115"><a name="p13799135812115"></a><a name="p13799135812115"></a>压缩的数据个数。</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p167991258141119"><a name="p167991258141119"></a><a name="p167991258141119"></a>正整数。</p>
</td>
</tr>
<tr id="row127991458111120"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p10799358191115"><a name="p10799358191115"></a><a name="p10799358191115"></a>_block_size</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p8799658151117"><a name="p8799658151117"></a><a name="p8799658151117"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p1799858121111"><a name="p1799858121111"></a><a name="p1799858121111"></a>分块压缩的数据个数。</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p20799125819112"><a name="p20799125819112"></a><a name="p20799125819112"></a>32的整数倍。</p>
</td>
</tr>
</tbody>
</table>

**返回值<a name="section1752171714168"></a>**

<a name="table1187515448169"></a>
<table><thead align="left"><tr id="row3875184413167"><th class="cellrowborder" valign="top" width="34.599999999999994%" id="mcps1.1.3.1.1"><p id="p98765446168"><a name="p98765446168"></a><a name="p98765446168"></a>数据类型</p>
</th>
<th class="cellrowborder" valign="top" width="65.4%" id="mcps1.1.3.1.2"><p id="p587634415167"><a name="p587634415167"></a><a name="p587634415167"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="row12876124420167"><td class="cellrowborder" valign="top" width="34.599999999999994%" headers="mcps1.1.3.1.1 "><p id="p1487614491613"><a name="p1487614491613"></a><a name="p1487614491613"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="65.4%" headers="mcps1.1.3.1.2 "><p id="p1087634410162"><a name="p1087634410162"></a><a name="p1087634410162"></a>返回压缩后的数据长度，若压缩失败则返回-1。</p>
</td>
</tr>
</tbody>
</table>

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

## decompress\_pfordelta<a name="ZH-CN_TOPIC_0000002549753687"></a>

**接口定义<a name="section074513172010"></a>**

int decompress\_pfordelta\(unsigned int\* input, unsigned int\* output, int num\_input\_elements, int \_block\_size\);

**接口用途<a name="section5681115802016"></a>**

使用KNewPfordelta算法解压缩数据。

**参数说明<a name="section1138229112115"></a>**

<a name="table97991658141112"></a>
<table><thead align="left"><tr id="row1379915819114"><th class="cellrowborder" valign="top" width="21.029999999999998%" id="mcps1.1.5.1.1"><p id="p47998588116"><a name="p47998588116"></a><a name="p47998588116"></a>参数名称</p>
</th>
<th class="cellrowborder" valign="top" width="18.84%" id="mcps1.1.5.1.2"><p id="p1379965881111"><a name="p1379965881111"></a><a name="p1379965881111"></a>数据类型</p>
</th>
<th class="cellrowborder" valign="top" width="29.609999999999996%" id="mcps1.1.5.1.3"><p id="p1379918586115"><a name="p1379918586115"></a><a name="p1379918586115"></a>描述</p>
</th>
<th class="cellrowborder" valign="top" width="30.520000000000003%" id="mcps1.1.5.1.4"><p id="p8799175881116"><a name="p8799175881116"></a><a name="p8799175881116"></a>取值范围</p>
</th>
</tr>
</thead>
<tbody><tr id="row19799758191119"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p5799558131119"><a name="p5799558131119"></a><a name="p5799558131119"></a>input</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p97993585113"><a name="p97993585113"></a><a name="p97993585113"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p579955817117"><a name="p579955817117"></a><a name="p579955817117"></a>解压缩的源数据的内存空间指针。</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p779918589112"><a name="p779918589112"></a><a name="p779918589112"></a>限制非空。</p>
</td>
</tr>
<tr id="row1079920585113"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p14799135812117"><a name="p14799135812117"></a><a name="p14799135812117"></a>output</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p1779975811119"><a name="p1779975811119"></a><a name="p1779975811119"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p779917587111"><a name="p779917587111"></a><a name="p779917587111"></a>解压缩后的输出数据的内存空间指针。</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p37991858201116"><a name="p37991858201116"></a><a name="p37991858201116"></a>限制非空，空间大小必须为_block_size的整数倍。</p>
</td>
</tr>
<tr id="row19799105816118"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p15799105812111"><a name="p15799105812111"></a><a name="p15799105812111"></a>num_input_elements</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p167991458141120"><a name="p167991458141120"></a><a name="p167991458141120"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p13799135812115"><a name="p13799135812115"></a><a name="p13799135812115"></a>解压缩后的数据个数。</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p167991258141119"><a name="p167991258141119"></a><a name="p167991258141119"></a>正整数。</p>
</td>
</tr>
<tr id="row127991458111120"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p10799358191115"><a name="p10799358191115"></a><a name="p10799358191115"></a>_block_size</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p8799658151117"><a name="p8799658151117"></a><a name="p8799658151117"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p1799858121111"><a name="p1799858121111"></a><a name="p1799858121111"></a>分块解压缩的数据个数。</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p20799125819112"><a name="p20799125819112"></a><a name="p20799125819112"></a>32的整数倍，与分块压缩的数据个数相同。</p>
</td>
</tr>
</tbody>
</table>

**返回值<a name="section10271161952310"></a>**

<a name="table1187515448169"></a>
<table><thead align="left"><tr id="row3875184413167"><th class="cellrowborder" valign="top" width="34.599999999999994%" id="mcps1.1.3.1.1"><p id="p98765446168"><a name="p98765446168"></a><a name="p98765446168"></a>数据类型</p>
</th>
<th class="cellrowborder" valign="top" width="65.4%" id="mcps1.1.3.1.2"><p id="p587634415167"><a name="p587634415167"></a><a name="p587634415167"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="row12876124420167"><td class="cellrowborder" valign="top" width="34.599999999999994%" headers="mcps1.1.3.1.1 "><p id="p1487614491613"><a name="p1487614491613"></a><a name="p1487614491613"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="65.4%" headers="mcps1.1.3.1.2 "><p id="p1087634410162"><a name="p1087634410162"></a><a name="p1087634410162"></a>返回解压缩的原数据长度，与压缩后的数据长度一致，若解压缩失败则返回-1。</p>
</td>
</tr>
</tbody>
</table>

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


