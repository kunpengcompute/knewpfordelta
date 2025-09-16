# 项目介绍
KNewPfordelta是基于鲲鹏处理器提供的硬件加速解决方案，包含了 NewPfordelta 解压缩模块，是一种专为‌高效压缩与快速解压倒排索引‌设计的整数压缩算法，主要应用于搜索引擎、推荐系统等需要快速处理大规模有序整数序列（如文档ID列表、词频位置）的场景。可以显著降低处理器消耗，提高处理器效率。其通过‌分块处理、异常值分离、SIMD加速‌三重优化，在倒排索引压缩领域实现了‌存储成本与查询性能的极致平衡‌，尤其适用于对实时性要求严苛的大规模数据系统。其解压效率优势使其成为搜索引擎、推荐引擎等高性能系统的首选压缩方案之一。

本文介绍了 KNewPfordelta 的应用流程。

# 版本说明
KNewPfordelta的是基于开源google的Pfordelta及开源Compression进行NewPfordelta算法的实现与优化。

# 接口说明
当前支持以下算子：  
支持compress_pfordelta倒排索引压缩算子  
支持decompress_pfordelta倒排索引解压缩算子  
可于实际离线业务场景使用compress_pfordelta算子进行数据压缩，在线业务中使用decompress_pfordelta算子进行数据解压缩。

## compress_pfordelta
int compress_pfordelta(unsigned int *input, unsigned int *output, int num_input_elements, int _block_size);

### 功能：
使用pfordelta算法压缩数据
### 参数说明：
input：压缩的源数据的内存空间指针，空间大小必须为_block_size的整数倍（非空）。  
output：压缩后的输出数据的内存空间指针（非空）。  
num_input_elements：压缩的数据个数（正整数）。  
_block_size：分块压缩的数据个数（32的整数倍）。
### 返回值说明：
-1：压缩失败
其他值：压缩后数据长度

## decompress_pfordelta
int decompress_pfordelta(unsigned int* input, unsigned int* output, int num_input_elements, int _block_size);

### 功能：
使用pfordelta算法解压数据
### 参数说明：
input：解压的源数据的内存空间指针（非空）。  
output：解压后的输出数据的内存空间指针，空间大小必须为_block_size的整数倍（非空）。  
num_input_elements：解压后的数据个数（同原压缩的数据个数）（正整数）。  
_block_size：分块解压的数据个数（32的整数倍，与压缩时相同）。
### 返回值说明：
-1：解压缩失败
其他值：被解压缩数据长度

# 环境部署
## 源码安装
源码包获取 KNewPfordelta 源码下载方式：`https://gitcode.com/boostkit/knewpfordelta.git`

## 源码说明
获取源码后，进入KNewPfordelta文件夹，目录结构如下所示：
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
coding_policy.h：KNewPfordelta算子引用头文件。  
Makefile：功能及性能编译文件。  
gencover.sh：覆盖率可视化生成文件。  
gen_data：用于生成倒排索引测试数据集的文件目录。

# 快速上手
## 解压缩测试
编译方法如下：
```
make
```
性能测试可执行文件：newpfordelta_perf  
功能测试可执行文件：newpfordelta_ut

测试示例：
```
numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin(性能测试)

numactl -m 0 -c 0 ./newpfordelta_ut /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin(功能测试)
```
term_list_articles.txt和doc_id_chunk_articles.bin分别为词频txt文件和文档ID二进制bin文件，可使用gen_data下的数据集生成文件进行生成。

性能测试结果：
```
[root@localhost KNewPfordelta]# numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
Get terms in total: 3555008, frequency in total: 151290570
Input term number: 137241877000,  encoded size: 19189124000, compression ratio: 0.1398, speed: 12493.6015 MB/s
```
功能测试结果：
```
[root@localhost KNewPfordelta]# numactl -m 0 -c 0 ./newpfordelta_ut /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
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
## 解压缩unpack函数及异常值性能测试
编译方法如下：
```
make perf=1
```
性能测试可执行文件：newpfordelta_perf

测试示例：
```
numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
```
性能测试结果：
```
[root@localhost KNewPfordelta]# numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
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
说明： 清除生成文件。 `make clean`
# 贡献指南
如果使用过程中有任何问题，或者需要反馈特性需求和bug报告，可以提交isssues联系我们，具体贡献方法可参考[这里](https://gitcode.com/boostkit/community/blob/master/docs/contributor/contributing.md)。
# 免责声明
此代码仓计划参与Pfordelta开源组件，仅作Pfordelta性能提升，编码风格遵照原生开源软件，继承原生开源软件安全设计，不破坏原生开源软件设计及编码风格和方式，软件的任何漏洞与安全问题，均由相应的上游社区根据其漏洞和安全响应机制解决。请密切关注上游社区发布的通知和版本更新。鲲鹏计算社区对软件的漏洞及安全问题不承担任何责任。
# License
KNewPfordelta采用 3-Clause BSD License 许可证授权，支持修改代码和再开源。