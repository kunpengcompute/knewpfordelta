# KNewPfordelta介绍<a name="ZH-CN_TOPIC_0000002520604482"></a>













## 最新消息<a name="ZH-CN_TOPIC_0000002551974787"></a>

-   \[2025.09.30\]：KNewPfordelta发布于Gitcode平台，支持分块处理、异常值分离和SIMD加速优化。

## 项目介绍<a name="ZH-CN_TOPIC_0000002520354660"></a>

KNewPfordelta（改进的Pfordelta算法）是鲲鹏基于开源PForDelta算法优化的一种专为高效压缩与快速解压倒排索引设计的整数压缩算法，主要应用于搜索引擎、推荐系统等需要快速处理大规模有序整数序列（如文档ID列表、词频位置）的场景。KNewPfordelta通过分块处理、异常值分离、NEON指令加速三重优化，在倒排索引压缩领域实现了存储成本与查询性能的极致平衡，尤其适用于对实时性要求严苛的大规模数据系统。其解压效率优势使其成为搜索引擎、推荐引擎等高性能系统的首选压缩方案之一。

**应用场景<a name="section187371823112519"></a>**

KNewPfordelta倒排索引解压缩算法适用于推荐系统召回阶段，主要应用于搜索引擎、推荐系统等需要快速处理大规模有序整数序列（如文档ID列表、词频位置）的场景。

**优化原理<a name="section113823832515"></a>**

Pfordelta算法允许同时对整个chunk数据（例128个数）进行压缩处理。基础思想是对于一个chunk的数列，认为其中占多数的x%数据（例90%）占用较小空间，而剩余的少数1-x%（例10%）才是导致数字存储空间过大的异常值。因此，对x%的小数据统一使用较少的b个bit存储，剩下的1-x%数据单独存储。

KNewPfordelta将异常值的较低的b位存储在相应的位置中，而较高的溢出位和偏移量存储在两个单独的数组中，并为每个block选择合适的b值，能够更好的平衡压缩空间和解码速度。在鲲鹏ARM平台上，KNewPfordelta使用NEON指令对解压缩函数进行加速，进一步提高解压缩效率。

## 目录结构<a name="ZH-CN_TOPIC_0000002551894793"></a>

KNewPfordelta目录结构如下所示：

```text
knewpfordelta
├─ LICENSE
├─ Makefile
├─ README.md
├─ coding_policy.c
├─ coding_policy.h
├─ coding_policy_helper.h
├─ howtouse.c
├─ pack.c
├─ pack.h
├─ pfordelta.c
├─ pfordelta.h
├─ unpack.c
├─ unpack.h
├─ test/
│  ├─ gen_data/
│  ├─ gencover.sh*
│  ├─ newpfordelta_perf.c
│  ├─ newpfordelta_ut.c
```

>![](public_sys-resources/icon-note.gif) **说明：** 
>-   coding\_policy.h：KNewPfordelta算子引用头文件
>-   Makefile：功能及性能编译文件。
>-   test：测试的文件目录。
>-   gencover.sh：覆盖率可视化生成文件。
>-   gen\_data：用于生成倒排索引测试数据集的文件目录。

## 版本说明<a name="ZH-CN_TOPIC_0000002551435085"></a>

KNewPfordelta基于google开源的Pfordelta及开源Compression进行NewPfordelta算法的实现与优化。

## 兼容性信息<a name="ZH-CN_TOPIC_0000002551974789"></a>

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
<tr id="row14156124616142"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p11157164613141"><a name="p11157164613141"></a><a name="p11157164613141"></a>openEuler 22.03 LTS SP3</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p1456411233512"><a name="p1456411233512"></a><a name="p1456411233512"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p553011554287"><a name="p553011554287"></a><a name="p553011554287"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p549411863513"><a name="p549411863513"></a><a name="p549411863513"></a>Make 4.3</p>
</td>
</tr>
<tr id="row1876810495148"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p187681949121418"><a name="p187681949121418"></a><a name="p187681949121418"></a>openEuler 24.03 LTS SP1</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p1345161423517"><a name="p1345161423517"></a><a name="p1345161423517"></a>鲲鹏920 7282C处理器</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p171091567351"><a name="p171091567351"></a><a name="p171091567351"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p24941983357"><a name="p24941983357"></a><a name="p24941983357"></a>Make 4.3</p>
</td>
</tr>
</tbody>
</table>

## 环境部署<a name="ZH-CN_TOPIC_0000002551555079"></a>

关于KNewPfordelta算法的安装部署请参见《KNewPfordelta安装指南》。

## 快速入门<a name="ZH-CN_TOPIC_0000002520355092"></a>

关于KNewPfordelta算法的快速上手示例请参见《KNewPfordelta快速入门》。

## 学习文档<a name="ZH-CN_TOPIC_0000002520934798"></a>

<a name="table1191773710200"></a>
<table><thead align="left"><tr id="row1291816372202"><th class="cellrowborder" valign="top" width="7.190719071907191%" id="mcps1.1.4.1.1"><p id="p291823714205"><a name="p291823714205"></a><a name="p291823714205"></a>学习资源类别</p>
</th>
<th class="cellrowborder" valign="top" width="12.111211121112111%" id="mcps1.1.4.1.2"><p id="p13918183762016"><a name="p13918183762016"></a><a name="p13918183762016"></a>学习资源名称</p>
</th>
<th class="cellrowborder" valign="top" width="80.69806980698068%" id="mcps1.1.4.1.3"><p id="p89181437152019"><a name="p89181437152019"></a><a name="p89181437152019"></a>学习资源简介</p>
</th>
</tr>
</thead>
<tbody><tr id="row179181137112015"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p1918123710208"><a name="p1918123710208"></a><a name="p1918123710208"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p2091893722011"><a name="p2091893722011"></a><a name="p2091893722011"></a>版本说明书</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p491893752010"><a name="p491893752010"></a><a name="p491893752010"></a>提供KNewPfordelta每个发布版本的基础信息和特性更新信息。</p>
</td>
</tr>
<tr id="row2918153732017"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p598512211214"><a name="p598512211214"></a><a name="p598512211214"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p17918337172020"><a name="p17918337172020"></a><a name="p17918337172020"></a>快速入门</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p15918183742018"><a name="p15918183742018"></a><a name="p15918183742018"></a>提供KNewPfordelta解压缩算法部署方法和验证解压缩性能与功能的快速入门指导。</p>
</td>
</tr>
<tr id="row1491853716207"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p3615192392120"><a name="p3615192392120"></a><a name="p3615192392120"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p191833772015"><a name="p191833772015"></a><a name="p191833772015"></a>安装指南</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p091873712013"><a name="p091873712013"></a><a name="p091873712013"></a>提供KNewPfordelta源码编译安装方法的详细指导。</p>
</td>
</tr>
<tr id="row109181737112010"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432115"><a name="p6213152432115"></a><a name="p6213152432115"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142018"><a name="p5918537142018"></a><a name="p5918537142018"></a>API参考</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772013"><a name="p991893772013"></a><a name="p991893772013"></a>提供KNewPfordelta的API接口定义和接口说明。</p>
</td>
</tr>
<tr id="row109181737112011"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432116"><a name="p6213152432116"></a><a name="p6213152432116"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142019"><a name="p5918537142019"></a><a name="p5918537142019"></a>最佳实践</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772014"><a name="p991893772014"></a><a name="p991893772014"></a>提供KNewPfordelta的使用实践案例。</p>
</td>
</tr>
</tbody>
</table>

## 免责声明<a name="ZH-CN_TOPIC_0000002520035088"></a>

此代码仓计划参与Pfordelta开源组件，仅作Pfordelta性能提升，编码风格遵照原生开源软件，继承原生开源软件安全设计，不破坏原生开源软件设计及编码风格和方式，软件的任何漏洞与安全问题，均由相应的上游社区根据其漏洞和安全响应机制解决。请密切关注上游社区发布的通知和版本更新。鲲鹏计算社区对软件的漏洞及安全问题不承担任何责任。

## License<a name="ZH-CN_TOPIC_0000002551555081"></a>

KNewPfordelta采用3-Clause BSD License许可证授权，支持修改代码和再开源。详见[LICENSE](LICENSE)文件。

本项目的文档适用CC-BY 4.0许可证，具体请参见[LICENSE](docs/LICENSE)文件。

## 贡献声明<a name="ZH-CN_TOPIC_0000002551435087"></a>

欢迎大家为社区做贡献，如果使用过程中有任何问题/建议，或者需要反馈特性需求和bug报告，可以提交[Issues](https://gitcode.com/boostkit/community/blob/master/docs/contributor/issue-submit.md)联系我们，具体贡献方法可参考[这里](https://gitcode.com/boostkit/community/blob/master/docs/contributor/contributing.md)。同时也欢迎大家在[讨论专区](https://gitcode.com/boostkit/community/discussions)展开讨论交流。感谢您的支持。

## 致谢<a name="ZH-CN_TOPIC_0000002553472065"></a>

KNewPfordelta由华为公司的下列部门联合贡献：

-   鲲鹏计算Boostkit开发部

感谢来自社区的每一个PR，欢迎贡献KNewPfordelta！

