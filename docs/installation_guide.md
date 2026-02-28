# 安装指南<a name="ZH-CN_TOPIC_0000002522586536"></a>

## 编译安装KNewPfordelta<a name="ZH-CN_TOPIC_0000002520364050"></a>

### 已验证环境<a name="ZH-CN_TOPIC_0000002551444033"></a>

<a name="table4692134313211"></a>
<table><thead align="left"><tr id="row1169294312212"><th class="cellrowborder" valign="top" width="24.192419241924192%" id="mcps1.1.5.1.1"><p id="p12692144313211"><a name="p12692144313211"></a><a name="p12692144313211"></a>操作系统</p>
</th>
<th class="cellrowborder" valign="top" width="23.402340234023402%" id="mcps1.1.5.1.2"><p id="p06926438214"><a name="p06926438214"></a><a name="p06926438214"></a>CPU类型</p>
</th>
<th class="cellrowborder" valign="top" width="20.37203720372037%" id="mcps1.1.5.1.3"><p id="p196922434215"><a name="p196922434215"></a><a name="p196922434215"></a>编译器</p>
</th>
<th class="cellrowborder" valign="top" width="32.033203320332035%" id="mcps1.1.5.1.4"><p id="p1769219435210"><a name="p1769219435210"></a><a name="p1769219435210"></a>其他</p>
</th>
</tr>
</thead>
<tbody><tr id="row146931643192111"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p169051215102219"><a name="p169051215102219"></a><a name="p169051215102219"></a>openEuler 20.03 LTS SP4</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p9692124320219"><a name="p9692124320219"></a><a name="p9692124320219"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p1069394310214"><a name="p1069394310214"></a><a name="p1069394310214"></a>GCC 10.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p6191571983"><a name="p6191571983"></a><a name="p6191571983"></a>Make 4.3</p>
</td>
</tr>
<tr id="row13768192043810"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p1454175113483"><a name="p1454175113483"></a><a name="p1454175113483"></a>openEuler 22.03 LTS SP3</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p461173382314"><a name="p461173382314"></a><a name="p461173382314"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p553011554287"><a name="p553011554287"></a><a name="p553011554287"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p1246533852312"><a name="p1246533852312"></a><a name="p1246533852312"></a>Make 4.3</p>
</td>
</tr>
<tr id="row584518255387"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p815456184815"><a name="p815456184815"></a><a name="p815456184815"></a>openEuler 24.03 LTS SP1</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p126283313238"><a name="p126283313238"></a><a name="p126283313238"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p281683619235"><a name="p281683619235"></a><a name="p281683619235"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p446516382231"><a name="p446516382231"></a><a name="p446516382231"></a>Make 4.3</p>
</td>
</tr>
</tbody>
</table>


### 编译安装<a name="ZH-CN_TOPIC_0000002551564027"></a>

从GitHub和GitCode获取开源代码和KNewPfordelta补丁，应用补丁后编译KNewPfordelta。

1. 获取开源代码，假设安装路径为“/path/to“。

    ```bash
    cd /path/to
    git clone https://github.com/diegocaro/compression.git
    ```

2. 将开源代码中Windows换行符转成Linux换行符。

    ```
    find compression/ -type f -exec dos2unix {} \;
    ```

3. 下载KNewPfordelta的Patch文件，假设安装路径为“/path/to“。

    ```bash
    git clone -b v1.1.0 https://gitcode.com/boostkit/knewpfordelta.git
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

    ```
    make
    ```

    在当前目录下生成“newpfordelta\_perf“和“newpfordelta\_ut“文件。应用patch并编译后，进入开源代码文件夹，目录结构如下所示：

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

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >-  coding\_policy.h：KNewPfordelta算子引用头文件。
    >-  Makefile：功能及性能编译文件。
    >-  test：测试的文件目录。
    >-  gencover.sh：覆盖率可视化生成文件。
    >-  gen\_data：用于生成倒排索引测试数据集的文件目录。



