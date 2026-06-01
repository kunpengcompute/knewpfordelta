# Introduction to KNewPfordelta

## Latest Updates

- [2025.09.30]: KNewPfordelta is released on the GitCode platform. It supports block-based processing, exception handling, and SIMD acceleration.

## Project Introduction

KNewPfordelta (an improved PForDelta algorithm) is an integer compression algorithm optimized by Kunpeng based on the open-source PForDelta algorithm. It is designed for efficient compression and fast decompression of inverted indexes. It is widely used in search engines, recommendation systems, and other scenarios that require fast processing of large-scale ordered integer sequences, such as document ID lists, and term frequencies and positions. KNewPfordelta leverages block-based processing, exception handling, and SIMD acceleration to achieve an optimal balance between storage costs and query performance in inverted index compression. It is especially suitable for large-scale data systems that have strict requirements on real-time performance. Its advantages in decompression efficiency make it one of the go-to compression solutions for high-performance systems such as search engines and recommendation engines.

**Application Scenarios<a name="section187371823112519"></a>**

The KNewPfordelta algorithm for decompressing inverted indexes is applicable to the recall phase of recommendation systems. It is widely used in search engines, recommendation systems, and other scenarios that require fast processing of large-scale ordered integer sequences, such as document ID lists, and term frequencies and positions.

## Directory Structure

The directory structure of KNewPfordelta is as follows:

```text
knewpfordelta
├─ LICENSE
├─ Makefile                                   // Compilation file
├─ README.md
├─ coding_policy.c                            // Operator implementation file, which implements the compression and decompression functionalities of KNewPfordelta.
├─ coding_policy.h                            // Operator header file defining the APIs for KNewPfordelta compression and decompression functions
├─ coding_policy_helper.h                     // Helper header file for coding policies
├─ howtouse.c                                 // Sample program demonstrating how to use the KNewPfordelta library
├─ pack.c                                     // Bit-packing file that packs integer data using a specified bit width
├─ pack.h                                     // Bit-packing header file that defines the bit-packing API
├─ pfordelta.c                                // PForDelta algorithm file that implements compression and decompression functionalities of Pfordelta
├─ pfordelta.h                                // PForDelta algorithm header file that defines compression and decompression APIs of Pfordelta
├─ unpack.c                                   // Bit-unpacking file that unpacks integer data packed using a specified bit width
├─ unpack.h                                   // Bit-unpacking header file that defines the bit-unpacking API
├─ test/
```

>![note](public_sys-resources/icon-note.gif) **NOTE**
>
>- `coding_policy.h`: header file containing interface declarations for KNewPfordelta
>- `Makefile`: compilation file for functional and performance testing
>- `test`: test file directory
>- `gencover.sh`: file for generating visualized code coverage reports
>- `gen_data`: directory for generating inverted index test datasets

## Release Notes

For details about the version updates of the KNewPfordelta algorithm, see [Release Notes](./docs/en/release_notes.md).

## Compatibility Information

<a name="table4692134313211"></a>
<table><thead align="left"><tr id="row1169294312212"><th class="cellrowborder" valign="top" width="24.192419241924192%" id="mcps1.1.5.1.1"><p id="p12692144313211"><a name="p12692144313211"></a><a name="p12692144313211"></a>OS</p>
</th>
<th class="cellrowborder" valign="top" width="23.402340234023402%" id="mcps1.1.5.1.2"><p id="p06926438214"><a name="p06926438214"></a><a name="p06926438214"></a>CPU</p>
</th>
<th class="cellrowborder" valign="top" width="20.37203720372037%" id="mcps1.1.5.1.3"><p id="p196922434215"><a name="p196922434215"></a><a name="p196922434215"></a>Compiler</p>
</th>
<th class="cellrowborder" valign="top" width="32.033203320332035%" id="mcps1.1.5.1.4"><p id="p1769219435210"><a name="p1769219435210"></a><a name="p1769219435210"></a>Remarks</p>
</th>
</tr>
</thead>
<tbody><tr id="row146931643192111"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p169051215102219"><a name="p169051215102219"></a><a name="p169051215102219"></a>openEuler 20.03 LTS SP4</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p9692124320219"><a name="p9692124320219"></a><a name="p9692124320219"></a>New Kunpeng 920 processor model</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p1069394310214"><a name="p1069394310214"></a><a name="p1069394310214"></a>GCC 10.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p6191571983"><a name="p6191571983"></a><a name="p6191571983"></a>Make 4.3</p>
</td>
</tr>
<tr id="row14156124616142"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p11157164613141"><a name="p11157164613141"></a><a name="p11157164613141"></a>openEuler 22.03 LTS SP3</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p1456411233512"><a name="p1456411233512"></a><a name="p1456411233512"></a>New Kunpeng 920 processor model</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p553011554287"><a name="p553011554287"></a><a name="p553011554287"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p549411863513"><a name="p549411863513"></a><a name="p549411863513"></a>Make 4.3</p>
</td>
</tr>
<tr id="row1876810495148"><td class="cellrowborder" valign="top" width="24.192419241924192%" headers="mcps1.1.5.1.1 "><p id="p187681949121418"><a name="p187681949121418"></a><a name="p187681949121418"></a>openEuler 24.03 LTS SP1</p>
</td>
<td class="cellrowborder" valign="top" width="23.402340234023402%" headers="mcps1.1.5.1.2 "><p id="p1345161423517"><a name="p1345161423517"></a><a name="p1345161423517"></a>New Kunpeng 920 processor model</p>
</td>
<td class="cellrowborder" valign="top" width="20.37203720372037%" headers="mcps1.1.5.1.3 "><p id="p171091567351"><a name="p171091567351"></a><a name="p171091567351"></a>GCC 12.3.1</p>
</td>
<td class="cellrowborder" valign="top" width="32.033203320332035%" headers="mcps1.1.5.1.4 "><p id="p24941983357"><a name="p24941983357"></a><a name="p24941983357"></a>Make 4.3</p>
</td>
</tr>
</tbody>
</table>

## Documents

<a name="table1191773710200"></a>
<table>
  <thead align="left">
    <tr id="row1291816372202">
      <th class="cellrowborder" valign="top" width="7.190719071907191%" id="mcps1.1.4.1.1"><p id="p291823714205">Resource Type</p></th>
      <th class="cellrowborder" valign="top" width="12.111211121112111%" id="mcps1.1.4.1.2"><p id="p13918183762016">Resource Name</p></th>
      <th class="cellrowborder" valign="top" width="80.69806980698068%" id="mcps1.1.4.1.3"><p id="p89181437152019">Resource Description</p></th>
    </tr>
  </thead>
  <tbody>
    <tr id="row179181137112015">
      <td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p1918123710208">Document</p></td>
      <td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p2091893722011"><a href="./docs/en/release_notes.md">Release Notes</a></p></td>
      <td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p491893752010">Provides the basic information and feature updates of each released version of hnswlib.</p></td>
    </tr>
    <tr id="row2918153732017">
      <td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p598512211214">Document</p></td>
      <td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p17918337172020"><a href="./docs/en/quick_start.md">Quick Start</a></p></td>
      <td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p15918183742018">Provides guidance for deploying the KNewPfordelta decompression algorithm and verifying its decompression performance and functions.</p></td>
    </tr>
    <tr id="row1491853716207">
      <td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p3615192392120">Document</p></td>
      <td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p191833772015"><a href="./docs/en/installation_guide.md">Installation Guide</a></p></td>
      <td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p091873712013">Provides detailed guidance on how to compile and install the KNewPfordelta source code.</p></td>
    </tr>
    <tr id="row109181737112010">
      <td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432115">Document</p></td>
      <td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142018"><a href="./docs/en/api_reference.md">API Reference</a></p></td>
      <td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772013">Provides definitions and descriptions of KNewPfordelta APIs.</p></td>
    </tr>
    <tr id="row109181737112011">
      <td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432116">Document</p></td>
      <td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142019"><a href="./docs/en/best_practices.md">Best Practices</a></p></td>
      <td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772014">Provides practice cases of KNewPfordelta.</p></td>
    </tr>
    <tr id="row109181737112012">
      <td class="cellrowborder" valign="top" width="7.190719071907191%" headers="mcps1.1.4.1.1 "><p id="p6213152432117">Document</p></td>
      <td class="cellrowborder" valign="top" width="12.111211121112111%" headers="mcps1.1.4.1.2 "><p id="p5918537142020"><a href="./docs/en/feature_introduction.md">Feature Introduction</a></p></td>
      <td class="cellrowborder" valign="top" width="80.69806980698068%" headers="mcps1.1.4.1.3 "><p id="p991893772015">Describes the optimization principles and features of KNewPfordelta.</p></td>
    </tr>
  </tbody>
</table>

## Disclaimer

**To KNewPfordelta Users**

- This project is intended solely for debugging and development. You are responsible for any risks and should carefully review the following information:
    - Data processing and deletion: Users are responsible for managing and deleting any data generated while using this tool. Users are advised to delete such data promptly after use to prevent information leakage.
    - Data confidentiality and transmission: Users understand and agree not to share or transmit any data generated by this tool. Neither the tool nor its developers are responsible for any information leaks, data breaches, or other negative consequences.
    - User input security: Users are responsible for the security of any commands they enter and for any risks or losses resulting from improper input. The tool and its developers are not liable for issues caused by incorrect command usage.

- Disclaimer scope: This disclaimer applies to all individuals and entities using this tool. By using the tool, you acknowledge and accept this statement and assume all risks and responsibilities arising from its use. If you do not agree, please stop using the tool immediately.
- Before using this tool, please **read and understand the preceding disclaimer**. If you have any questions, contact the developer.

**To Data Owners**

If you do not want your model or dataset to be mentioned in this project, or if you wish to update its description, please submit an issue on GitCode. We will delete or update your description according to your request. Thank you for your understanding and contribution to this project.

## License

KNewPfordelta is licensed under the 3-Clause BSD License, which allows modification and redistribution of derivative works as open source. For details, see [LICENSE](docs/LICENSE).

The documents of this project are licensed under CC-BY 4.0. For details, see [LICENSE](docs/LICENSE).

## Contribution Statement

We welcome your contributions to the community. If you have any questions/suggestions or want to provide feedback on feature requirements and bug reports, you can submit [issues](https://gitcode.com/boostkit/community/blob/master/docs/contributor/issue-submit.md). For details, see [Contribution Guideline](https://gitcode.com/boostkit/community/blob/master/docs/contributor/contributing.md). You are also welcome to share insights in the [Discussions](https://gitcode.com/boostkit/community/discussions). Thank you for your support.

## Acknowledgments

KNewPfordelta is jointly developed by the following Huawei department:

- Kunpeng Computing BoostKit Development Dept

Thank you to everyone in the community for your PRs. We warmly welcome contributions to KNewPfordelta!
