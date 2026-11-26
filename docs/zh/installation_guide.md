# 安装指南

本文档介绍安装指南，获取开源代码和KNewPfordelta补丁，应用补丁后编译KNewPfordelta，适用于需要安装编译KNewPfordelta的用户。

## 已验证环境

**表 1** KNewPfordelta已验证环境<a id="KNewPfordelta已验证环境"></a>

| 操作系统 | CPU类型 | 内存 | 编译器 | 其他 |
| --- | --- | --- | --- | --- |
| openEuler 22.03 LTS SP3 | 鲲鹏920 7282C处理器 | 16*32GB | GCC 10.3.1 | Make 4.3 |
| openEuler 22.03 LTS SP3 | 鲲鹏920 7282C处理器 | 16*32GB | GCC 12.3.1 | Make 4.3 |
| openEuler 20.03 LTS SP4 | 鲲鹏920 7282C处理器 | 16*32GB | GCC 10.3.1 | Make 4.3 |
| openEuler 24.03 LTS SP1 | 鲲鹏920 7282C处理器 | 16*32GB | GCC 12.3.1 | Make 4.3 |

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

## 修订记录

|文档版本|发布日期|修改说明|
|--|--|--|
|01|2025-09-30|第一次正式发布。|
