# KNewPfordelta介绍<a name="ZH-CN_TOPIC_0000002520604482"></a>













## 最新消息<a name="ZH-CN_TOPIC_0000002551974787"></a>

-   \[2025.09.30\]：KNewPfordelta发布于Gitcode平台，支持分块处理、异常值分离和SIMD加速优化。

## 项目介绍<a name="ZH-CN_TOPIC_0000002520354660"></a>

KNewPfordelta（改进的Pfordelta算法）是鲲鹏基于开源PForDelta算法优化的一种专为高效压缩与快速解压倒排索引设计的整数压缩算法，主要应用于搜索引擎、推荐系统等需要快速处理大规模有序整数序列（如文档ID列表、词频位置）的场景。KNewPfordelta通过分块处理、异常值分离、NEON指令加速三重优化，在倒排索引压缩领域实现了存储成本与查询性能的极致平衡，尤其适用于对实时性要求严苛的大规模数据系统。其解压效率优势使其成为搜索引擎、推荐引擎等高性能系统的首选压缩方案之一。

**应用场景<a name="section187371823112519"></a>**

KNewPfordelta倒排索引解压缩算法适用于推荐系统召回阶段，主要应用于搜索引擎、推荐系统等需要快速处理大规模有序整数序列（如文档ID列表、词频位置）的场景。


## 目录结构<a name="ZH-CN_TOPIC_0000002551894793"></a>

KNewPfordelta目录结构如下所示：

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

>![](public_sys-resources/icon-note.gif) **说明：** 
>-   coding\_policy.h：KNewPfordelta算子引用头文件
>-   Makefile：功能及性能编译文件。
>-   test：测试的文件目录。
>-   gencover.sh：覆盖率可视化生成文件。
>-   gen\_data：用于生成倒排索引测试数据集的文件目录。

## 版本说明<a name="ZH-CN_TOPIC_0000002551435085"></a>

关于KNewPfordelta算法的版本更新情况请参见[《KNewPfordelta版本说明书》](./docs/release_notes.md)。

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
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p2091893722011"><a name="p2091893722011"></a><a name="p2091893722011"></a><a href="./docs/release_notes.md">版本说明书</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p491893752010"><a name="p491893752010"></a><a name="p491893752010"></a>提供KNewPfordelta每个发布版本的基础信息和特性更新信息。</p>
</td>
</tr>
<tr id="row2918153732017"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p598512211214"><a name="p598512211214"></a><a name="p598512211214"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p17918337172020"><a name="p17918337172020"></a><a name="p17918337172020"></a><a href="./docs/quick_start.md">快速入门</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p15918183742018"><a name="p15918183742018"></a><a name="p15918183742018"></a>提供KNewPfordelta解压缩算法部署方法和验证解压缩性能与功能的快速入门指导。</p>
</td>
</tr>
<tr id="row1491853716207"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p3615192392120"><a name="p3615192392120"></a><a name="p3615192392120"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p191833772015"><a name="p191833772015"></a><a name="p191833772015"></a><a href="./docs/installation_guide.md">安装指南</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p091873712013"><a name="p091873712013"></a><a name="p091873712013"></a>提供KNewPfordelta源码编译安装方法的详细指导。</p>
</td>
</tr>
<tr id="row109181737112010"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432115"><a name="p6213152432115"></a><a name="p6213152432115"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142018"><a name="p5918537142018"></a><a name="p5918537142018"></a><a href="./docs/api_reference.md">API参考</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772013"><a name="p991893772013"></a><a name="p991893772013"></a>提供KNewPfordelta的API接口定义和接口说明。</p>
</td>
</tr>
<tr id="row109181737112011"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432116"><a name="p6213152432116"></a><a name="p6213152432116"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142019"><a name="p5918537142019"></a><a name="p5918537142019"></a><a href="./docs/best_practices.md">最佳实践</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772014"><a name="p991893772014"></a><a name="p991893772014"></a>提供KNewPfordelta的使用实践案例。</p>
</td>
</tr>
<tr id="row109181737112012"><td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432117"><a name="p6213152432117"></a><a name="p6213152432117"></a>文档</p>
</td>
<td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142020"><a name="p5918537142020"></a><a name="p5918537142020"></a><a href="./docs/feature_introduction.md">特性介绍</p>
</td>
<td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772015"><a name="p991893772015"></a><a name="p991893772015"></a>提供KNewPfordelta的优化原理和优化说明。</p>
</td>
</tr>
</tbody>
</table>

## 免责声明<a name="ZH-CN_TOPIC_0000002520035088"></a>

**致KNewPfordelta使用者**

-   本项目仅供调试和开发之用，使用者需自行承担使用风险，并理解以下内容：
    -   数据处理及删除：用户在使用本工具过程中产生的数据属于用户责任范畴。建议用户在使用完毕后及时删除相关数据，以防信息泄露。
    -   数据保密与传播：使用者了解并同意不得将通过本工具产生的数据随意外发或传播。对于由此产生的信息泄露、数据泄露或其他不良后果，本工具及其开发者概不负责。
    -   用户输入安全性：用户需自行保证输入的命令行的安全性，并承担因输入不当而导致的任何安全风险或损失。对于输入命令行不当所导致的问题，本工具及其开发者概不负责。

-   免责声明范围：本免责声明适用于所有使用本工具的个人或实体。使用本工具即表示您同意并接受本声明的内容，并愿意承担因使用该功能而产生的风险和责任，如有异议请停止使用本工具。
-   在使用本工具之前，请**谨慎阅读并理解以上免责声明的内容**。对于使用本工具所产生的任何问题或疑问，请及时联系开发者。

**致数据所有者**

如果您不希望您的模型或数据集等信息在本项目中被提及，或希望更新本项目中有关的描述，请在GitCode提交issue，我们将根据您的issue要求删除或更新您相关描述。衷心感谢您对本项目的理解和贡献。

## License<a name="ZH-CN_TOPIC_0000002551555081"></a>

KNewPfordelta采用3-Clause BSD License许可证授权，支持修改代码和再开源。详见[LICENSE](LICENSE)文件。

本项目的文档适用CC-BY 4.0许可证，具体请参见[LICENSE](docs/LICENSE)文件。

## 贡献声明<a name="ZH-CN_TOPIC_0000002551435087"></a>

欢迎大家为社区做贡献，如果使用过程中有任何问题/建议，或者需要反馈特性需求和bug报告，可以提交[Issues](https://gitcode.com/boostkit/community/blob/master/docs/contributor/issue-submit.md)联系我们，具体贡献方法可参考[这里](https://gitcode.com/boostkit/community/blob/master/docs/contributor/contributing.md)。同时也欢迎大家在[讨论专区](https://gitcode.com/boostkit/community/discussions)展开讨论交流。感谢您的支持。

## 致谢<a name="ZH-CN_TOPIC_0000002553472065"></a>

KNewPfordelta由华为公司的下列部门联合贡献：

-   鲲鹏计算Boostkit开发部

感谢来自社区的每一个PR，欢迎贡献KNewPfordelta！

