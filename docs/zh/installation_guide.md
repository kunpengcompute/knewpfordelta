# 安装指南

## 已验证环境

**表 1** KNewPfordelta已验证环境<a id="KNewPfordelta已验证环境"></a>

<a name="table59918346913"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002483307829_row1169294312212"><th class="cellrowborder" valign="top" width="21.8%" id="mcps1.2.6.1.1"><p id="zh-cn_topic_0000002483307829_p12692144313211"><a name="zh-cn_topic_0000002483307829_p12692144313211"></a><a name="zh-cn_topic_0000002483307829_p12692144313211"></a>操作系统</p>
</th>
<th class="cellrowborder" valign="top" width="19.91%" id="mcps1.2.6.1.2"><p id="zh-cn_topic_0000002483307829_p06926438214"><a name="zh-cn_topic_0000002483307829_p06926438214"></a><a name="zh-cn_topic_0000002483307829_p06926438214"></a>CPU类型</p>
</th>
<th class="cellrowborder" valign="top" width="13.700000000000001%" id="mcps1.2.6.1.3"><p id="zh-cn_topic_0000002483307829_p269284310216"><a name="zh-cn_topic_0000002483307829_p269284310216"></a><a name="zh-cn_topic_0000002483307829_p269284310216"></a>内存</p>
</th>
<th class="cellrowborder" valign="top" width="17.34%" id="mcps1.2.6.1.4"><p id="zh-cn_topic_0000002483307829_p196922434215"><a name="zh-cn_topic_0000002483307829_p196922434215"></a><a name="zh-cn_topic_0000002483307829_p196922434215"></a>编译器</p>
</th>
<th class="cellrowborder" valign="top" width="27.250000000000004%" id="mcps1.2.6.1.5"><p id="zh-cn_topic_0000002483307829_p1769219435210"><a name="zh-cn_topic_0000002483307829_p1769219435210"></a><a name="zh-cn_topic_0000002483307829_p1769219435210"></a>其他</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002483307829_row146931643192111"><td class="cellrowborder" valign="top" width="21.8%" headers="mcps1.2.6.1.1 "><p id="zh-cn_topic_0000002483307829_p169051215102219"><a name="zh-cn_topic_0000002483307829_p169051215102219"></a><a name="zh-cn_topic_0000002483307829_p169051215102219"></a>openEuler 22.03 LTS SP3</p>
</td>
<td class="cellrowborder" valign="top" width="19.91%" headers="mcps1.2.6.1.2 "><p id="zh-cn_topic_0000002483307829_p15340155113415"><a name="zh-cn_topic_0000002483307829_p15340155113415"></a><a name="zh-cn_topic_0000002483307829_p15340155113415"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="13.700000000000001%" headers="mcps1.2.6.1.3 "><p id="zh-cn_topic_0000002483307829_p106931843112119"><a name="zh-cn_topic_0000002483307829_p106931843112119"></a><a name="zh-cn_topic_0000002483307829_p106931843112119"></a>16*32GB</p>
</td>
<td class="cellrowborder" valign="top" width="17.34%" headers="mcps1.2.6.1.4 "><p id="zh-cn_topic_0000002483307829_p1069394310214"><a name="zh-cn_topic_0000002483307829_p1069394310214"></a><a name="zh-cn_topic_0000002483307829_p1069394310214"></a>GCC 10.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="27.250000000000004%" headers="mcps1.2.6.1.5 "><p id="zh-cn_topic_0000002483307829_p6191571983"><a name="zh-cn_topic_0000002483307829_p6191571983"></a><a name="zh-cn_topic_0000002483307829_p6191571983"></a>Make 4.3</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002483307829_row135303557283"><td class="cellrowborder" valign="top" width="21.8%" headers="mcps1.2.6.1.1 "><p id="p1729464812388"><a name="p1729464812388"></a><a name="p1729464812388"></a>openEuler 22.03 LTS SP3</p>
</td>
<td class="cellrowborder" valign="top" width="19.91%" headers="mcps1.2.6.1.2 "><p id="p1682152112385"><a name="p1682152112385"></a><a name="p1682152112385"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="13.700000000000001%" headers="mcps1.2.6.1.3 "><p id="p5474182218389"><a name="p5474182218389"></a><a name="p5474182218389"></a>16*32GB</p>
</td>
<td class="cellrowborder" valign="top" width="17.34%" headers="mcps1.2.6.1.4 "><p id="zh-cn_topic_0000002483307829_p553011554287"><a name="zh-cn_topic_0000002483307829_p553011554287"></a><a name="zh-cn_topic_0000002483307829_p553011554287"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="27.250000000000004%" headers="mcps1.2.6.1.5 "><p id="p936111262389"><a name="p936111262389"></a><a name="p936111262389"></a>Make 4.3</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002483307829_row97033603211"><td class="cellrowborder" valign="top" width="21.8%" headers="mcps1.2.6.1.1 "><p id="zh-cn_topic_0000002483307829_p2703186123216"><a name="zh-cn_topic_0000002483307829_p2703186123216"></a><a name="zh-cn_topic_0000002483307829_p2703186123216"></a>openEuler 20.03 LTS SP4</p>
</td>
<td class="cellrowborder" valign="top" width="19.91%" headers="mcps1.2.6.1.2 "><p id="p13821521103814"><a name="p13821521103814"></a><a name="p13821521103814"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="13.700000000000001%" headers="mcps1.2.6.1.3 "><p id="p1247422263813"><a name="p1247422263813"></a><a name="p1247422263813"></a>16*32GB</p>
</td>
<td class="cellrowborder" valign="top" width="17.34%" headers="mcps1.2.6.1.4 "><p id="zh-cn_topic_0000002483307829_p19703116163210"><a name="zh-cn_topic_0000002483307829_p19703116163210"></a><a name="zh-cn_topic_0000002483307829_p19703116163210"></a>GCC 10.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="27.250000000000004%" headers="mcps1.2.6.1.5 "><p id="p736110260387"><a name="p736110260387"></a><a name="p736110260387"></a>Make 4.3</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002483307829_row1712020102327"><td class="cellrowborder" valign="top" width="21.8%" headers="mcps1.2.6.1.1 "><p id="zh-cn_topic_0000002483307829_p7120610123220"><a name="zh-cn_topic_0000002483307829_p7120610123220"></a><a name="zh-cn_topic_0000002483307829_p7120610123220"></a>openEuler 24.03 LTS SP1</p>
</td>
<td class="cellrowborder" valign="top" width="19.91%" headers="mcps1.2.6.1.2 "><p id="p1182172119380"><a name="p1182172119380"></a><a name="p1182172119380"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="13.700000000000001%" headers="mcps1.2.6.1.3 "><p id="p4474172218384"><a name="p4474172218384"></a><a name="p4474172218384"></a>16*32GB</p>
</td>
<td class="cellrowborder" valign="top" width="17.34%" headers="mcps1.2.6.1.4 "><p id="zh-cn_topic_0000002483307829_p16120151043211"><a name="zh-cn_topic_0000002483307829_p16120151043211"></a><a name="zh-cn_topic_0000002483307829_p16120151043211"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="27.250000000000004%" headers="mcps1.2.6.1.5 "><p id="p036162611385"><a name="p036162611385"></a><a name="p036162611385"></a>Make 4.3</p>
</td>
</tr>
</tbody>
</table>

## 编译安装

获取开源代码和KNewPfordelta补丁，应用补丁后编译KNewPfordelta。

1. 获取开源代码，假设安装路径为“/path/to“。

    ```bash
    cd /path/to
    git clone https://github.com/diegocaro/compression.git
    ```

2. 将开源代码中Windows换行符转成Linux换行符。

    ```bash
    find compression/ -type f -exec dos2unix {} \;
    ```

3. 下载KNewPfordelta的Patch文件，假设安装路径为“/path/to“。

    ```bash
    git clone https://gitcode.com/boostkit/knewpfordelta.git
    ```

4. 应用Patch。

    ```bash
    cd compression
    patch -p1 < ../knewpfordelta/0001-boostsra-knewpfordelta.patch
    ```

5. 安装GCC 10.3、Make 4.3。

    ```bash
    yum install gcc make
    ```

6. 在应用Patch后的开源代码路径“compression“中编译KNewPfordelta。

    ```bash
    make
    ```

    在当前目录下生成“newpfordelta\_perf“和“newpfordelta\_ut“文件。应用patch并编译后，进入开源代码文件夹，目录结构如下所示：

    ```text
    knewpfordelta
    ├─ LICENSE
    ├─ Makefile                                   // 编译文件
    ├─ README.md
    ├─ coding_policy.c                            // 算子实现文件，实现KNewPfordelta算法的压缩和解压缩功能
    ├─ coding_policy.h                            // 算子引用头文件，定义KNewPfordelta算法的压缩和解压缩函数接口
    ├─ coding_policy_helper.h                     // 编码策略的辅助函数头文件
    ├─ howtouse.c                                 // 使用示例程序，展示如何使用KNewPfordelta库
    ├─ pack.c                                     // 位打包操作文件，实现将整数数据按指定位宽打包
    ├─ pack.h                                     // 位打包操作头文件，定义位打包函数接口
    ├─ pfordelta.c                                // Pfordelta算法实现文件，实现Pfordelta算法的压缩和解压缩功能
    ├─ pfordelta.h                                // Pfordelta算法头文件，定义Pfordelta算法的压缩和解压缩函数接口
    ├─ unpack.c                                   // 位解包操作文件，实现将按指定位宽打包的整数数据解包
    ├─ unpack.h                                   // 位解包操作头文件，定义位解包函数接口
    ├─ test/
    ```
