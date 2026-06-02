# API Reference

## API List

[**Table 1** KNewPfordelta APIs](#table11419185014579) lists the APIs provided by KNewPfordelta.

**Table 1** KNewPfordelta APIs <a id="table11419185014579"></a>

<a id="table11419185014579"></a>
<table><thead align="left"><tr id="row1142095016579"><th class="cellrowborder" valign="top" width="34.300000000000004%" id="mcps1.2.3.1.1"><p id="p11420185019578"><a name="p11420185019578"></a><a name="p11420185019578"></a>API</p>
</th>
<th class="cellrowborder" valign="top" width="65.7%" id="mcps1.2.3.1.2"><p id="p13420850185716"><a name="p13420850185716"></a><a name="p13420850185716"></a>Function</p>
</th>
</tr>
</thead>
<tbody><tr id="row842015018575"><td class="cellrowborder" valign="top" width="34.300000000000004%" headers="mcps1.2.3.1.1 "><p id="p1642065065712"><a name="p1642065065712"></a><a name="p1642065065712"></a>compress_pfordelta</p>
</td>
<td class="cellrowborder" valign="top" width="65.7%" headers="mcps1.2.3.1.2 "><p id="p17420750185710"><a name="p17420750185710"></a><a name="p17420750185710"></a>Compresses data using the KNewPfordelta algorithm.</p>
</td>
</tr>
<tr id="row2042065016572"><td class="cellrowborder" valign="top" width="34.300000000000004%" headers="mcps1.2.3.1.1 "><p id="p5420250205719"><a name="p5420250205719"></a><a name="p5420250205719"></a>decompress_pfordelta</p>
</td>
<td class="cellrowborder" valign="top" width="65.7%" headers="mcps1.2.3.1.2 "><p id="p1420750175714"><a name="p1420750175714"></a><a name="p1420750175714"></a>Decompresses data using the KNewPfordelta algorithm.</p>
</td>
</tr>
</tbody>
</table>

## compress\_pfordelta

**API Definition<a name="section961015581278"></a>**

int compress\_pfordelta\(unsigned int \*input, unsigned int \*output, int num\_input\_elements, int \_block\_size\);

**Function<a name="section841101698"></a>**

Compresses data using the KNewPfordelta algorithm.

**Parameters<a name="section958712717100"></a>**

<a name="table97991658141112"></a>
<table><thead align="left"><tr id="row1379915819114"><th class="cellrowborder" valign="top" width="22.14%" id="mcps1.1.5.1.1"><p id="p47998588116"><a name="p47998588116"></a><a name="p47998588116"></a>Parameter</p>
</th>
<th class="cellrowborder" valign="top" width="17.22%" id="mcps1.1.5.1.2"><p id="p1379965881111"><a name="p1379965881111"></a><a name="p1379965881111"></a>Data Type</p>
</th>
<th class="cellrowborder" valign="top" width="30.14%" id="mcps1.1.5.1.3"><p id="p1379918586115"><a name="p1379918586115"></a><a name="p1379918586115"></a>Description</p>
</th>
<th class="cellrowborder" valign="top" width="30.5%" id="mcps1.1.5.1.4"><p id="p8799175881116"><a name="p8799175881116"></a><a name="p8799175881116"></a>Value Range</p>
</th>
</tr>
</thead>
<tbody><tr id="row19799758191119"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p5799558131119"><a name="p5799558131119"></a><a name="p5799558131119"></a>input</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p97993585113"><a name="p97993585113"></a><a name="p97993585113"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p579955817117"><a name="p579955817117"></a><a name="p579955817117"></a>Pointer to the memory space of the source data to be compressed.</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p779918589112"><a name="p779918589112"></a><a name="p779918589112"></a>The value cannot be null, and must be an integer multiple of <code>_block_size</code>.</p>
</td>
</tr>
<tr id="row1079920585113"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p14799135812117"><a name="p14799135812117"></a><a name="p14799135812117"></a>output</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p1779975811119"><a name="p1779975811119"></a><a name="p1779975811119"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p779917587111"><a name="p779917587111"></a><a name="p779917587111"></a>Pointer to the memory space of the resulting compressed data.</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p37991858201116"><a name="p37991858201116"></a><a name="p37991858201116"></a>The value cannot be null.</p>
</td>
</tr>
<tr id="row19799105816118"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p15799105812111"><a name="p15799105812111"></a><a name="p15799105812111"></a>num_input_elements</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p167991458141120"><a name="p167991458141120"></a><a name="p167991458141120"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p13799135812115"><a name="p13799135812115"></a><a name="p13799135812115"></a>Number of data elements to be compressed.</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p167991258141119"><a name="p167991258141119"></a><a name="p167991258141119"></a>The value is a positive integer.</p>
</td>
</tr>
<tr id="row127991458111120"><td class="cellrowborder" valign="top" width="22.14%" headers="mcps1.1.5.1.1 "><p id="p10799358191115"><a name="p10799358191115"></a><a name="p10799358191115"></a>_block_size</p>
</td>
<td class="cellrowborder" valign="top" width="17.22%" headers="mcps1.1.5.1.2 "><p id="p8799658151117"><a name="p8799658151117"></a><a name="p8799658151117"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="30.14%" headers="mcps1.1.5.1.3 "><p id="p1799858121111"><a name="p1799858121111"></a><a name="p1799858121111"></a>Number of data elements per compression block.</p>
</td>
<td class="cellrowborder" valign="top" width="30.5%" headers="mcps1.1.5.1.4 "><p id="p20799125819112"><a name="p20799125819112"></a><a name="p20799125819112"></a>The value is an integer multiple of 32.</p>
</td>
</tr>
</tbody>
</table>

**Return Value<a name="section1752171714168"></a>**

<a name="table1187515448169"></a>
<table><thead align="left"><tr id="row3875184413167"><th class="cellrowborder" valign="top" width="34.599999999999994%" id="mcps1.1.3.1.1"><p id="p98765446168"><a name="p98765446168"></a><a name="p98765446168"></a>Data Type</p>
</th>
<th class="cellrowborder" valign="top" width="65.4%" id="mcps1.1.3.1.2"><p id="p587634415167"><a name="p587634415167"></a><a name="p587634415167"></a>Description</p>
</th>
</tr>
</thead>
<tbody><tr id="row12876124420167"><td class="cellrowborder" valign="top" width="34.599999999999994%" headers="mcps1.1.3.1.1 "><p id="p1487614491613"><a name="p1487614491613"></a><a name="p1487614491613"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="65.4%" headers="mcps1.1.3.1.2 "><p id="p1087634410162"><a name="p1087634410162"></a><a name="p1087634410162"></a>Returns the length of the resulting compressed data. If the compression fails, <code>-1</code> is returned.</p>
</td>
</tr>
</tbody>
</table>

**Example<a name="section15335447239"></a>**

```c
#include <stdio.h>
#include <stdlib.h>
#include "coding_policy.h"
#include "coding_policy_helper.h"

int main() {
    // Define the original data.
    unsigned int original_data[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int data_size = sizeof(original_data) / sizeof(unsigned int);
    int block_size = 32; // The value must be a multiple of 32.
    
    // Calculate the size of the compression output buffer.
    int compressed_buffer_size = CompressedOutBufferUpperbound(block_size);
    
    // Allocate buffer for the compression output.
    unsigned int *compressed_data = (unsigned int *)malloc(compressed_buffer_size * sizeof(unsigned int));
    if (compressed_data == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    
    // Call the compression API.
    int compressed_size = compress_pfordelta(original_data, compressed_data, data_size, block_size);
    if (compressed_size == -1) {
        printf("Compression failed.\n");
        free(compressed_data);
        return 1;
    }
    
    printf("Size of the original data: %d integers\n", data_size);
    printf("Size of the resulting compressed data: %d integers\n", compressed_size);
    printf("Compression ratio: %.2f%%\n", ((float)compressed_size / data_size) * 100);
    
    // Free memory.
    free(compressed_data);
    
    return 0;
}
```

## decompress\_pfordelta

**API Definition<a name="section074513172010"></a>**

int decompress\_pfordelta\(unsigned int\* input, unsigned int\* output, int num\_input\_elements, int \_block\_size\);

**Function<a name="section5681115802016"></a>**

Decompresses data using the KNewPfordelta algorithm.

**Parameters<a name="section1138229112115"></a>**

<a name="table97991658141112"></a>
<table><thead align="left"><tr id="row1379915819114"><th class="cellrowborder" valign="top" width="21.029999999999998%" id="mcps1.1.5.1.1"><p id="p47998588116"><a name="p47998588116"></a><a name="p47998588116"></a>Parameter</p>
</th>
<th class="cellrowborder" valign="top" width="18.84%" id="mcps1.1.5.1.2"><p id="p1379965881111"><a name="p1379965881111"></a><a name="p1379965881111"></a>Data Type</p>
</th>
<th class="cellrowborder" valign="top" width="29.609999999999996%" id="mcps1.1.5.1.3"><p id="p1379918586115"><a name="p1379918586115"></a><a name="p1379918586115"></a>Description</p>
</th>
<th class="cellrowborder" valign="top" width="30.520000000000003%" id="mcps1.1.5.1.4"><p id="p8799175881116"><a name="p8799175881116"></a><a name="p8799175881116"></a>Value Range</p>
</th>
</tr>
</thead>
<tbody><tr id="row19799758191119"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p5799558131119"><a name="p5799558131119"></a><a name="p5799558131119"></a>input</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p97993585113"><a name="p97993585113"></a><a name="p97993585113"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p579955817117"><a name="p579955817117"></a><a name="p579955817117"></a>Pointer to the memory space of the source data to be decompressed.</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p779918589112"><a name="p779918589112"></a><a name="p779918589112"></a>The value cannot be null.</p>
</td>
</tr>
<tr id="row1079920585113"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p14799135812117"><a name="p14799135812117"></a><a name="p14799135812117"></a>output</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p1779975811119"><a name="p1779975811119"></a><a name="p1779975811119"></a>unsigned int*</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p779917587111"><a name="p779917587111"></a><a name="p779917587111"></a>Pointer to the memory space of the resulting decompressed data.</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p37991858201116"><a name="p37991858201116"></a><a name="p37991858201116"></a>The value cannot be null, and must be an integer multiple of <code>_block_size</code>.</p>
</td>
</tr>
<tr id="row19799105816118"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p15799105812111"><a name="p15799105812111"></a><a name="p15799105812111"></a>num_input_elements</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p167991458141120"><a name="p167991458141120"></a><a name="p167991458141120"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p13799135812115"><a name="p13799135812115"></a><a name="p13799135812115"></a>Number of data elements after decompression.</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p167991258141119"><a name="p167991258141119"></a><a name="p167991258141119"></a>The value is a positive integer.</p>
</td>
</tr>
<tr id="row127991458111120"><td class="cellrowborder" valign="top" width="21.029999999999998%" headers="mcps1.1.5.1.1 "><p id="p10799358191115"><a name="p10799358191115"></a><a name="p10799358191115"></a>_block_size</p>
</td>
<td class="cellrowborder" valign="top" width="18.84%" headers="mcps1.1.5.1.2 "><p id="p8799658151117"><a name="p8799658151117"></a><a name="p8799658151117"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="29.609999999999996%" headers="mcps1.1.5.1.3 "><p id="p1799858121111"><a name="p1799858121111"></a><a name="p1799858121111"></a>Number of data elements per decompression block.</p>
</td>
<td class="cellrowborder" valign="top" width="30.520000000000003%" headers="mcps1.1.5.1.4 "><p id="p20799125819112"><a name="p20799125819112"></a><a name="p20799125819112"></a>The value is an integer multiple of 32, which is the same as the number of the data elements per compression block.</p>
</td>
</tr>
</tbody>
</table>

**Return Value<a name="section10271161952310"></a>**

<a name="table1187515448169"></a>
<table><thead align="left"><tr id="row3875184413167"><th class="cellrowborder" valign="top" width="34.599999999999994%" id="mcps1.1.3.1.1"><p id="p98765446168"><a name="p98765446168"></a><a name="p98765446168"></a>Data Type</p>
</th>
<th class="cellrowborder" valign="top" width="65.4%" id="mcps1.1.3.1.2"><p id="p587634415167"><a name="p587634415167"></a><a name="p587634415167"></a>Description</p>
</th>
</tr>
</thead>
<tbody><tr id="row12876124420167"><td class="cellrowborder" valign="top" width="34.599999999999994%" headers="mcps1.1.3.1.1 "><p id="p1487614491613"><a name="p1487614491613"></a><a name="p1487614491613"></a>int</p>
</td>
<td class="cellrowborder" valign="top" width="65.4%" headers="mcps1.1.3.1.2 "><p id="p1087634410162"><a name="p1087634410162"></a><a name="p1087634410162"></a>Returns the length of the data to be decompressed, which is the same as the length of the resulting compressed data. If the decompression fails, <code>-1</code> is returned.</p>
</td>
</tr>
</tbody>
</table>

**Example<a name="section17534743219"></a>**

```c
#include <stdio.h>
#include <stdlib.h>
#include "coding_policy.h"
#include "coding_policy_helper.h"

int main() {
    // Define the original data.
    unsigned int original_data[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31};
    int data_size = sizeof(original_data) / sizeof(unsigned int);
    int block_size = 32; // The value must be a multiple of 32.
    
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
    
    // Compress the data first. (In actual applications, the data to be compressed may come from files or the network.)
    int compressed_size = compress_pfordelta(original_data, compressed_data, data_size, block_size);
    if (compressed_size == -1) {
        printf("Compression failed.\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    // Call the decompression API.
    int decompressed_size = decompress_pfordelta(compressed_data, decompressed_data, data_size, block_size);
    if (decompressed_size == -1) {
        printf("Decompression failed.\n");
        free(compressed_data);
        free(decompressed_data);
        return 1;
    }
    
    // Check whether the resulting decompressed data is consistent with the original data.
    int data_match = 1;
    for (int i = 0; i < data_size; i++) {
        if (original_data[i] != decompressed_data[i]) {
            data_match = 0;
            break;
        }
    }
    
    if (data_match) {
        printf("Decompression succeeded. The resulting data matches the original data.\n");
    } else {
        printf("Decompression failed. The resulting data does not match the original data.\n");
    }
    
    // Free memory.
    free(compressed_data);
    free(decompressed_data);
    
    return 0;
}
```
