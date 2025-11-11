# 项目介绍<a name="ZH-CN_TOPIC_0000002474977269"></a>

KNewPfordelta是基于鲲鹏处理器提供的硬件加速解决方案，包含了NewPfordelta解压缩模块，是一种专为高效压缩与快速解压倒排索引设计的整数压缩算法，主要应用于搜索引擎、推荐系统等需要快速处理大规模有序整数序列（如文档ID列表、词频位置）的场景。可以显著降低处理器消耗，提高处理器效率。其通过分块处理、异常值分离、SIMD加速三重优化，在倒排索引压缩领域实现了存储成本与查询性能的极致平衡，尤其适用于对实时性要求严苛的大规模数据系统。其解压效率优势使其成为搜索引擎、推荐引擎等高性能系统的首选压缩方案之一。

本文介绍了KNewPfordelta的应用流程。

# 版本说明<a name="ZH-CN_TOPIC_0000002441674588"></a>

KNewPfordelta的是基于开源google的Pfordelta及开源Compression进行NewPfordelta算法的实现与优化。

# 接口说明<a name="ZH-CN_TOPIC_0000002475074521"></a>



## compress\_pfordelta<a name="ZH-CN_TOPIC_0000002441726518"></a>






### 接口概述<a name="ZH-CN_TOPIC_0000002477640773"></a>

支持compress\_pfordelta倒排索引压缩算子，可于实际离线业务场景使用compress\_pfordelta算子进行数据压缩。

### 接口定义<a name="ZH-CN_TOPIC_0000002476066325"></a>

int compress\_pfordelta\(unsigned int \*input, unsigned int \*output, int num\_input\_elements, int \_block\_size\);

### 功能<a name="ZH-CN_TOPIC_0000002441886410"></a>

使用pfordelta算法压缩数据。

### 参数说明<a name="ZH-CN_TOPIC_0000002475046553"></a>

<a name="table16638832164111"></a>
<table><thead align="left"><tr id="row963833219412"><th class="cellrowborder" valign="top" width="20.580000000000002%" id="mcps1.1.3.1.1"><p id="p4638163264117"><a name="p4638163264117"></a><a name="p4638163264117"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="79.42%" id="mcps1.1.3.1.2"><p id="p1663818324417"><a name="p1663818324417"></a><a name="p1663818324417"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="row2638332154115"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p146381032164118"><a name="p146381032164118"></a><a name="p146381032164118"></a>input</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p463912320417"><a name="p463912320417"></a><a name="p463912320417"></a>压缩的源数据的内存空间指针，空间大小必须为_block_size的整数倍（非空）</p>
</td>
</tr>
<tr id="row136393329413"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p1763993220411"><a name="p1763993220411"></a><a name="p1763993220411"></a>output</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p1663915324414"><a name="p1663915324414"></a><a name="p1663915324414"></a>压缩后的输出数据的内存空间指针（非空）</p>
</td>
</tr>
<tr id="row363914327413"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p16391032194110"><a name="p16391032194110"></a><a name="p16391032194110"></a>num_input_elements</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p1363913322418"><a name="p1363913322418"></a><a name="p1363913322418"></a>压缩的数据个数（正整数）</p>
</td>
</tr>
<tr id="row14639103214114"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p1063917329412"><a name="p1063917329412"></a><a name="p1063917329412"></a>_block_size</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p1863913254112"><a name="p1863913254112"></a><a name="p1863913254112"></a>分块压缩的数据个数（32的整数倍）</p>
</td>
</tr>
</tbody>
</table>

### 返回值说明<a name="ZH-CN_TOPIC_0000002475126345"></a>

<a name="table20980145964417"></a>
<table><thead align="left"><tr id="row12980195974411"><th class="cellrowborder" valign="top" width="20.74%" id="mcps1.1.3.1.1"><p id="p11980115919445"><a name="p11980115919445"></a><a name="p11980115919445"></a>返回值</p>
</th>
<th class="cellrowborder" valign="top" width="79.25999999999999%" id="mcps1.1.3.1.2"><p id="p1798085915442"><a name="p1798085915442"></a><a name="p1798085915442"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="row2980145944419"><td class="cellrowborder" valign="top" width="20.74%" headers="mcps1.1.3.1.1 "><p id="p159801359164415"><a name="p159801359164415"></a><a name="p159801359164415"></a>-1</p>
</td>
<td class="cellrowborder" valign="top" width="79.25999999999999%" headers="mcps1.1.3.1.2 "><p id="p1980145944414"><a name="p1980145944414"></a><a name="p1980145944414"></a>压缩失败</p>
</td>
</tr>
<tr id="row1398011595445"><td class="cellrowborder" valign="top" width="20.74%" headers="mcps1.1.3.1.1 "><p id="p12980185918443"><a name="p12980185918443"></a><a name="p12980185918443"></a>其他值</p>
</td>
<td class="cellrowborder" valign="top" width="79.25999999999999%" headers="mcps1.1.3.1.2 "><p id="p39806593446"><a name="p39806593446"></a><a name="p39806593446"></a>压缩后数据长度</p>
</td>
</tr>
</tbody>
</table>

## decompress\_pfordelta<a name="ZH-CN_TOPIC_0000002441726522"></a>






### 接口概述<a name="ZH-CN_TOPIC_0000002444440706"></a>

支持decompress\_pfordelta倒排索引解压缩算子，在线业务中使用decompress\_pfordelta算子进行数据解压缩。

### 接口定义<a name="ZH-CN_TOPIC_0000002476146137"></a>

int decompress\_pfordelta\(unsigned int\* input, unsigned int\* output, int num\_input\_elements, int \_block\_size\);

### 功能<a name="ZH-CN_TOPIC_0000002441886414"></a>

使用pfordelta算法解压数据。

### 参数说明<a name="ZH-CN_TOPIC_0000002475046557"></a>

<a name="table16638832164111"></a>
<table><thead align="left"><tr id="row963833219412"><th class="cellrowborder" valign="top" width="20.580000000000002%" id="mcps1.1.3.1.1"><p id="p4638163264117"><a name="p4638163264117"></a><a name="p4638163264117"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="79.42%" id="mcps1.1.3.1.2"><p id="p1663818324417"><a name="p1663818324417"></a><a name="p1663818324417"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="row2638332154115"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p146381032164118"><a name="p146381032164118"></a><a name="p146381032164118"></a>input</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p463912320417"><a name="p463912320417"></a><a name="p463912320417"></a>解压的源数据的内存空间指针（非空）</p>
</td>
</tr>
<tr id="row136393329413"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p1763993220411"><a name="p1763993220411"></a><a name="p1763993220411"></a>output</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p1663915324414"><a name="p1663915324414"></a><a name="p1663915324414"></a>解压后的输出数据的内存空间指针，空间大小必须为_block_size的整数倍（非空）</p>
</td>
</tr>
<tr id="row363914327413"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p16391032194110"><a name="p16391032194110"></a><a name="p16391032194110"></a>num_input_elements</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p1363913322418"><a name="p1363913322418"></a><a name="p1363913322418"></a>解压后的数据个数（同原压缩的数据个数）（正整数）</p>
</td>
</tr>
<tr id="row14639103214114"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="p1063917329412"><a name="p1063917329412"></a><a name="p1063917329412"></a>_block_size</p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="p1863913254112"><a name="p1863913254112"></a><a name="p1863913254112"></a>分块解压的数据个数（32的整数倍，与压缩时相同）</p>
</td>
</tr>
</tbody>
</table>

### 返回值说明<a name="ZH-CN_TOPIC_0000002475126349"></a>

<a name="table20980145964417"></a>
<table><thead align="left"><tr id="row12980195974411"><th class="cellrowborder" valign="top" width="20.74%" id="mcps1.1.3.1.1"><p id="p11980115919445"><a name="p11980115919445"></a><a name="p11980115919445"></a>返回值</p>
</th>
<th class="cellrowborder" valign="top" width="79.25999999999999%" id="mcps1.1.3.1.2"><p id="p1798085915442"><a name="p1798085915442"></a><a name="p1798085915442"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="row2980145944419"><td class="cellrowborder" valign="top" width="20.74%" headers="mcps1.1.3.1.1 "><p id="p159801359164415"><a name="p159801359164415"></a><a name="p159801359164415"></a>-1</p>
</td>
<td class="cellrowborder" valign="top" width="79.25999999999999%" headers="mcps1.1.3.1.2 "><p id="p1980145944414"><a name="p1980145944414"></a><a name="p1980145944414"></a>解压缩失败</p>
</td>
</tr>
<tr id="row1398011595445"><td class="cellrowborder" valign="top" width="20.74%" headers="mcps1.1.3.1.1 "><p id="p12980185918443"><a name="p12980185918443"></a><a name="p12980185918443"></a>其他值</p>
</td>
<td class="cellrowborder" valign="top" width="79.25999999999999%" headers="mcps1.1.3.1.2 "><p id="p39806593446"><a name="p39806593446"></a><a name="p39806593446"></a>被解压缩数据长度</p>
</td>
</tr>
</tbody>
</table>

# 环境部署<a name="ZH-CN_TOPIC_0000002474994709"></a>




## 已验证环境<a name="ZH-CN_TOPIC_0000002477636841"></a>

<a name="table4692134313211"></a>
<table><thead align="left"><tr id="row1169294312212"><th class="cellrowborder" valign="top" width="10.16898310168983%" id="mcps1.1.8.1.1"><p id="p116921643172119"><a name="p116921643172119"></a><a name="p116921643172119"></a>算法</p>
</th>
<th class="cellrowborder" valign="top" width="13.0986901309869%" id="mcps1.1.8.1.2"><p id="p863511211788"><a name="p863511211788"></a><a name="p863511211788"></a>包类型</p>
</th>
<th class="cellrowborder" valign="top" width="15.988401159884011%" id="mcps1.1.8.1.3"><p id="p12692144313211"><a name="p12692144313211"></a><a name="p12692144313211"></a>操作系统</p>
</th>
<th class="cellrowborder" valign="top" width="15.468453154684534%" id="mcps1.1.8.1.4"><p id="p06926438214"><a name="p06926438214"></a><a name="p06926438214"></a>CPU类型</p>
</th>
<th class="cellrowborder" valign="top" width="10.63893610638936%" id="mcps1.1.8.1.5"><p id="p269284310216"><a name="p269284310216"></a><a name="p269284310216"></a>内存</p>
</th>
<th class="cellrowborder" valign="top" width="13.468653134686532%" id="mcps1.1.8.1.6"><p id="p196922434215"><a name="p196922434215"></a><a name="p196922434215"></a>编译器</p>
</th>
<th class="cellrowborder" valign="top" width="21.16788321167883%" id="mcps1.1.8.1.7"><p id="p1769219435210"><a name="p1769219435210"></a><a name="p1769219435210"></a>其他</p>
</th>
</tr>
</thead>
<tbody><tr id="row146931643192111"><td class="cellrowborder" rowspan="3" valign="top" width="10.16898310168983%" headers="mcps1.1.8.1.1 "><p id="p136931043112119"><a name="p136931043112119"></a><a name="p136931043112119"></a>KNewPfordelta</p>
</td>
<td class="cellrowborder" rowspan="3" valign="top" width="13.0986901309869%" headers="mcps1.1.8.1.2 "><p id="p205001128437"><a name="p205001128437"></a><a name="p205001128437"></a>源码包</p>
</td>
<td class="cellrowborder" valign="top" width="15.988401159884011%" headers="mcps1.1.8.1.3 "><p id="p169051215102219"><a name="p169051215102219"></a><a name="p169051215102219"></a>openEuler 20.03 LTS SP4</p>
</td>
<td class="cellrowborder" rowspan="3" valign="top" width="15.468453154684534%" headers="mcps1.1.8.1.4 "><p id="p9692124320219"><a name="p9692124320219"></a><a name="p9692124320219"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" rowspan="3" valign="top" width="10.63893610638936%" headers="mcps1.1.8.1.5 "><p id="p106931843112119"><a name="p106931843112119"></a><a name="p106931843112119"></a>无</p>
<p id="p11454195134817"><a name="p11454195134817"></a><a name="p11454195134817"></a></p>
</td>
<td class="cellrowborder" valign="top" width="13.468653134686532%" headers="mcps1.1.8.1.6 "><p id="p1069394310214"><a name="p1069394310214"></a><a name="p1069394310214"></a>GCC 10.3.1</p>
</td>
<td class="cellrowborder" rowspan="3" valign="top" width="21.16788321167883%" headers="mcps1.1.8.1.7 "><p id="p6191571983"><a name="p6191571983"></a><a name="p6191571983"></a>Make 4.3</p>
</td>
</tr>
<tr id="row18453185115487"><td class="cellrowborder" valign="top" headers="mcps1.1.8.1.1 "><p id="p1454175113483"><a name="p1454175113483"></a><a name="p1454175113483"></a>openEuler 22.03 LTS SP3</p>
</td>
<td class="cellrowborder" rowspan="2" valign="top" headers="mcps1.1.8.1.2 "><p id="p553011554287"><a name="p553011554287"></a><a name="p553011554287"></a>GCC 12.3.1</p>
</td>
</tr>
<tr id="row3141756184815"><td class="cellrowborder" valign="top" headers="mcps1.1.8.1.1 "><p id="p815456184815"><a name="p815456184815"></a><a name="p815456184815"></a>openEuler 24.03 LTS SP1</p>
</td>
</tr>
</tbody>
</table>

## 源码安装<a name="ZH-CN_TOPIC_0000002441726526"></a>

**安装步骤<a name="section1573082013383"></a>**

1.  下载开源代码，假设安装路径为“/path/to“。

    ```
    cd /path/to
    git clone https://github.com/diegocaro/compression.git
    ```

2.  把开源代码中windows换行符转成linux换行符。

    ```
    find compression/ -type f -exec dos2unix {} \;
    ```

3.  下载KNewPfordelta的patch文件，假设安装路径为“/path/to“。

    ```
    git clone https://gitcode.com/boostkit/knewpfordelta.git
    ```

4.  检查patch是否可应用于开源代码。如果执行下述命令不产生任何报错则可应用patch。

    ```
    cd compression
    git apply --check ../KNewPfordelta/0001-boostsra-knewpfordelta.patch
    ```

5.  应用patch。

    ```
    git apply  ../KNewPfordelta/0001-boostsra-knewpfordelta.patch
    ```

## 源码说明<a name="ZH-CN_TOPIC_0000002441886418"></a>

应用patch后，进入开源代码文件夹，目录结构如下所示：

```
total 120
-rw-r--r-- 1 root root  1492 Aug 19 16:23 LICENSE
-rw-r--r-- 1 root root  1224 Aug 19 16:23 Makefile
-rw-r--r-- 1 root root  7258 Aug 19 18:22 README.md
-rw-r--r-- 1 root root  2648 Aug 19 16:39 coding_policy.c
-rw-r--r-- 1 root root  1407 Aug 19 16:39 coding_policy.h
-rw-r--r-- 1 root root  4005 Aug 19 16:39 coding_policy_helper.h
-rw-r--r-- 1 root root  3691 Aug 19 16:39 howtouse.c
-rw-r--r-- 1 root root  3297 Aug 19 16:43 pack.c
-rw-r--r-- 1 root root  2823 Aug 19 16:43 pack.h
-rw-r--r-- 1 root root  9370 Aug 19 16:43 pfordelta.c
-rw-r--r-- 1 root root  2731 Aug 19 16:43 pfordelta.h
-rw-r--r-- 1 root root 59149 Aug 19 16:44 unpack.c
-rw-r--r-- 1 root root  3012 Aug 19 16:39 unpack.h
drwxr-xr-x 1 root root     0 Aug 19 17:18 test/
    total 17
    drwxr-xr-x 1 root root    0 Aug 19 16:40 gen_data/
    -rwxr-xr-x 1 root root  299 Aug 19 17:22 gencover.sh*
    -rw-r--r-- 1 root root 7725 Aug 19 16:45 newpfordelta_perf.c
    -rw-r--r-- 1 root root 6726 Aug 19 16:46 newpfordelta_ut.c
```

coding\_policy.h：KNewPfordelta算子引用头文件。

Makefile：功能及性能编译文件。

test：测试的文件目录。

gencover.sh：覆盖率可视化生成文件。

gen\_data：用于生成倒排索引测试数据集的文件目录。

# 快速上手<a name="ZH-CN_TOPIC_0000002441514712"></a>



## 解压缩测试<a name="ZH-CN_TOPIC_0000002475046561"></a>

性能测试可执行文件：newpfordelta\_perf。

功能测试可执行文件：newpfordelta\_ut。

编译方法如下：

```
make
```

性能测试示例：

```
numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
```

功能测试示例：

```
numactl -m 0 -c 0 ./newpfordelta_ut /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
```

term\_list\_articles.txt和doc\_id\_chunk\_articles.bin分别为词频txt文件和文档ID二进制bin文件，可使用gen\_data下的数据集生成文件进行生成。

性能测试结果：

```
Get terms in total: 3555008, frequency in total: 151290570
Input term number: 137241877000,  encoded size: 19189124000, compression ratio: 0.1398, speed: 12493.6015 MB/s
```

功能测试结果：

```
Get terms in total: 3555008, frequency in total: 151290570
Normal size: 122295
Compress size: 17800
Consumed size: 17800
...
Normal size: 1
Compress size: 5
Consumed size: 5
/path/to/term_list_articles.txt / /path/to/doc_id_chunk_articles.bin compress and decompress succeed
```

## 解压缩unpack函数及异常值性能测试<a name="ZH-CN_TOPIC_0000002475126353"></a>

编译方法如下：

```
 make perf=1
```

性能测试可执行文件：newpfordelta\_perf。

测试示例：

```
numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
```

性能测试结果：

```
Get terms in total: 3555008, frequency in total: 151290570
PForDelta Performance Statistics (ns):
----------------------------------
Case  1: Unpack1    35.3 ns (  46.9%) | Except    39.9 ns (  53.1%) | Calls 329004000
Case  2: Unpack2    36.6 ns (  40.4%) | Except    54.0 ns (  59.6%) | Calls 120888000
Case  3: Unpack3    39.8 ns (  42.9%) | Except    53.0 ns (  57.1%) | Calls 167990000
Case  4: Unpack4    36.5 ns (  42.2%) | Except    50.0 ns (  57.8%) | Calls 175859000
Case  5: Unpack5    41.5 ns (  46.1%) | Except    48.5 ns (  53.9%) | Calls 138077000
Case  6: Unpack6    41.5 ns (  46.6%) | Except    47.5 ns (  53.4%) | Calls 88812000
Case  7: Unpack7    43.5 ns (  48.3%) | Except    46.5 ns (  51.7%) | Calls 47688000
Case  8: Unpack8    38.8 ns (  46.5%) | Except    44.7 ns (  53.5%) | Calls 22205000
Case  9: Unpack9    48.8 ns (  52.4%) | Except    44.3 ns (  47.6%) | Calls  9227000
Case 10: Unpack10    49.7 ns (  53.5%) | Except    43.3 ns (  46.5%) | Calls  3589000
Case 11: Unpack11    51.7 ns (  54.0%) | Except    44.0 ns (  46.0%) | Calls  1228000
Case 12: Unpack12    50.8 ns (  54.1%) | Except    43.0 ns (  45.9%) | Calls   499000
Case 13: Unpack13    51.8 ns (  54.1%) | Except    44.0 ns (  45.9%) | Calls   148000
Case 14: Unpack16    36.6 ns (  59.2%) | Except    25.2 ns (  40.8%) | Calls    84000
```

>![](public_sys-resources/icon-note.gif) **说明：** 
>清除生成文件的指令：make clean

# 贡献指南<a name="ZH-CN_TOPIC_0000002441674592"></a>

如果使用过程中有任何问题，或者需要反馈特性需求和bug报告，可以提交issues联系我们，具体贡献方法可参考[这里](https://gitcode.com/boostkit/community/blob/master/docs/contributor/contributing.md)。

# 免责声明<a name="ZH-CN_TOPIC_0000002475074525"></a>

此代码仓计划参与Pfordelta开源组件，仅作Pfordelta性能提升，编码风格遵照原生开源软件，继承原生开源软件安全设计，不破坏原生开源软件设计及编码风格和方式，软件的任何漏洞与安全问题，均由相应的上游社区根据其漏洞和安全响应机制解决。请密切关注上游社区发布的通知和版本更新。鲲鹏计算社区对软件的漏洞及安全问题不承担任何责任。

# 许可证书<a name="ZH-CN_TOPIC_0000002474994713"></a>

KNewPfordelta采用2-Clause BSD License许可证授权，支持修改代码和再开源。
