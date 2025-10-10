# 前言<a name="ZH-CN_TOPIC_0000002490787341"></a>

**概述<a name="zh-cn_topic_0000001161963484_section4537382116410"></a>**

本文档主要介绍BurnTool的使用方法。用于指导工程人员快速使用BurnTool工具进行镜像烧写。

**产品版本<a name="zh-cn_topic_0000001161963484_section27775771"></a>**

与本文档相对应的产品版本如下。

<a name="zh-cn_topic_0000001161963484_table52250146"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001161963484_row55967882"><th class="cellrowborder" valign="top" width="39.39%" id="mcps1.1.3.1.1"><p id="zh-cn_topic_0000001161963484_p37104584"><a name="zh-cn_topic_0000001161963484_p37104584"></a><a name="zh-cn_topic_0000001161963484_p37104584"></a><strong id="zh-cn_topic_0000001161963484_b48174912328"><a name="zh-cn_topic_0000001161963484_b48174912328"></a><a name="zh-cn_topic_0000001161963484_b48174912328"></a>产品名称</strong></p>
</th>
<th class="cellrowborder" valign="top" width="60.61%" id="mcps1.1.3.1.2"><p id="zh-cn_topic_0000001161963484_p52681331"><a name="zh-cn_topic_0000001161963484_p52681331"></a><a name="zh-cn_topic_0000001161963484_p52681331"></a><strong id="zh-cn_topic_0000001161963484_b682239163211"><a name="zh-cn_topic_0000001161963484_b682239163211"></a><a name="zh-cn_topic_0000001161963484_b682239163211"></a>产品版本</strong></p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001161963484_row39329394"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p11916345184419"><a name="zh-cn_topic_0000001161963484_p11916345184419"></a><a name="zh-cn_topic_0000001161963484_p11916345184419"></a>4GCat1</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p89161245164410"><a name="zh-cn_topic_0000001161963484_p89161245164410"></a><a name="zh-cn_topic_0000001161963484_p89161245164410"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1839952621615"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p170641410172"><a name="zh-cn_topic_0000001161963484_p170641410172"></a><a name="zh-cn_topic_0000001161963484_p170641410172"></a>5GNB</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p870641415176"><a name="zh-cn_topic_0000001161963484_p870641415176"></a><a name="zh-cn_topic_0000001161963484_p870641415176"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1977222218163"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p16911826455"><a name="zh-cn_topic_0000001161963484_p16911826455"></a><a name="zh-cn_topic_0000001161963484_p16911826455"></a>BS25</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p991229459"><a name="zh-cn_topic_0000001161963484_p991229459"></a><a name="zh-cn_topic_0000001161963484_p991229459"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row9715101971616"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p177212011144517"><a name="zh-cn_topic_0000001161963484_p177212011144517"></a><a name="zh-cn_topic_0000001161963484_p177212011144517"></a>BS2X</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p472110118455"><a name="zh-cn_topic_0000001161963484_p472110118455"></a><a name="zh-cn_topic_0000001161963484_p472110118455"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row197880371165"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p9952379450"><a name="zh-cn_topic_0000001161963484_p9952379450"></a><a name="zh-cn_topic_0000001161963484_p9952379450"></a>GNSS71</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p8958371458"><a name="zh-cn_topic_0000001161963484_p8958371458"></a><a name="zh-cn_topic_0000001161963484_p8958371458"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row7788113710169"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p863615244451"><a name="zh-cn_topic_0000001161963484_p863615244451"></a><a name="zh-cn_topic_0000001161963484_p863615244451"></a>Melody</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p17636132414458"><a name="zh-cn_topic_0000001161963484_p17636132414458"></a><a name="zh-cn_topic_0000001161963484_p17636132414458"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1778823710167"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p13615337457"><a name="zh-cn_topic_0000001161963484_p13615337457"></a><a name="zh-cn_topic_0000001161963484_p13615337457"></a>MP1X</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p96153304513"><a name="zh-cn_topic_0000001161963484_p96153304513"></a><a name="zh-cn_topic_0000001161963484_p96153304513"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row768341715161"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p275717443457"><a name="zh-cn_topic_0000001161963484_p275717443457"></a><a name="zh-cn_topic_0000001161963484_p275717443457"></a>NB1X</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p9757124414453"><a name="zh-cn_topic_0000001161963484_p9757124414453"></a><a name="zh-cn_topic_0000001161963484_p9757124414453"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row2170915151614"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p6251510124613"><a name="zh-cn_topic_0000001161963484_p6251510124613"></a><a name="zh-cn_topic_0000001161963484_p6251510124613"></a>SP31</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p15251161024612"><a name="zh-cn_topic_0000001161963484_p15251161024612"></a><a name="zh-cn_topic_0000001161963484_p15251161024612"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row12429144181613"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p1362155454513"><a name="zh-cn_topic_0000001161963484_p1362155454513"></a><a name="zh-cn_topic_0000001161963484_p1362155454513"></a>Sparta</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p862105464511"><a name="zh-cn_topic_0000001161963484_p862105464511"></a><a name="zh-cn_topic_0000001161963484_p862105464511"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row74294448166"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p1319910165469"><a name="zh-cn_topic_0000001161963484_p1319910165469"></a><a name="zh-cn_topic_0000001161963484_p1319910165469"></a>SW21</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p16199101613462"><a name="zh-cn_topic_0000001161963484_p16199101613462"></a><a name="zh-cn_topic_0000001161963484_p16199101613462"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1642904416167"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p1025110279462"><a name="zh-cn_topic_0000001161963484_p1025110279462"></a><a name="zh-cn_topic_0000001161963484_p1025110279462"></a>SW38</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p72513271460"><a name="zh-cn_topic_0000001161963484_p72513271460"></a><a name="zh-cn_topic_0000001161963484_p72513271460"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row242919447165"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p1648273234615"><a name="zh-cn_topic_0000001161963484_p1648273234615"></a><a name="zh-cn_topic_0000001161963484_p1648273234615"></a>SW39</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p448219328464"><a name="zh-cn_topic_0000001161963484_p448219328464"></a><a name="zh-cn_topic_0000001161963484_p448219328464"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1430644151619"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p204014164712"><a name="zh-cn_topic_0000001161963484_p204014164712"></a><a name="zh-cn_topic_0000001161963484_p204014164712"></a>TG1</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p194021124718"><a name="zh-cn_topic_0000001161963484_p194021124718"></a><a name="zh-cn_topic_0000001161963484_p194021124718"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1043054451615"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p7437854715"><a name="zh-cn_topic_0000001161963484_p7437854715"></a><a name="zh-cn_topic_0000001161963484_p7437854715"></a>TG2</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p14437816472"><a name="zh-cn_topic_0000001161963484_p14437816472"></a><a name="zh-cn_topic_0000001161963484_p14437816472"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1430134410160"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p5911512194717"><a name="zh-cn_topic_0000001161963484_p5911512194717"></a><a name="zh-cn_topic_0000001161963484_p5911512194717"></a>TG2E</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p17915125471"><a name="zh-cn_topic_0000001161963484_p17915125471"></a><a name="zh-cn_topic_0000001161963484_p17915125471"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row184301644151611"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p72791917184710"><a name="zh-cn_topic_0000001161963484_p72791917184710"></a><a name="zh-cn_topic_0000001161963484_p72791917184710"></a>TG3</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p15279617114711"><a name="zh-cn_topic_0000001161963484_p15279617114711"></a><a name="zh-cn_topic_0000001161963484_p15279617114711"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row10283981715"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p057392624715"><a name="zh-cn_topic_0000001161963484_p057392624715"></a><a name="zh-cn_topic_0000001161963484_p057392624715"></a>WS53</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p18573202615478"><a name="zh-cn_topic_0000001161963484_p18573202615478"></a><a name="zh-cn_topic_0000001161963484_p18573202615478"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row10297919170"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p701031184717"><a name="zh-cn_topic_0000001161963484_p701031184717"></a><a name="zh-cn_topic_0000001161963484_p701031184717"></a>WS63</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p1401631164714"><a name="zh-cn_topic_0000001161963484_p1401631164714"></a><a name="zh-cn_topic_0000001161963484_p1401631164714"></a>V100</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row17298941719"><td class="cellrowborder" valign="top" width="39.39%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p42497355476"><a name="zh-cn_topic_0000001161963484_p42497355476"></a><a name="zh-cn_topic_0000001161963484_p42497355476"></a>WS73</p>
</td>
<td class="cellrowborder" valign="top" width="60.61%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p152491235184717"><a name="zh-cn_topic_0000001161963484_p152491235184717"></a><a name="zh-cn_topic_0000001161963484_p152491235184717"></a>V100</p>
</td>
</tr>
</tbody>
</table>

**读者对象<a name="zh-cn_topic_0000001161963484_section4378592816410"></a>**

本文档主要适用于以下工程师：

-   技术支持工程师
-   软件工程师
-   硬件工程师

**符号约定<a name="zh-cn_topic_0000001161963484_section133020216410"></a>**

在本文中可能出现下列标志，它们所代表的含义如下。

<a name="zh-cn_topic_0000001161963484_table2622507016410"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001161963484_row1530720816410"><th class="cellrowborder" valign="top" width="20.580000000000002%" id="mcps1.1.3.1.1"><p id="zh-cn_topic_0000001161963484_p6450074116410"><a name="zh-cn_topic_0000001161963484_p6450074116410"></a><a name="zh-cn_topic_0000001161963484_p6450074116410"></a><strong id="zh-cn_topic_0000001161963484_b2136615816410"><a name="zh-cn_topic_0000001161963484_b2136615816410"></a><a name="zh-cn_topic_0000001161963484_b2136615816410"></a>符号</strong></p>
</th>
<th class="cellrowborder" valign="top" width="79.42%" id="mcps1.1.3.1.2"><p id="zh-cn_topic_0000001161963484_p5435366816410"><a name="zh-cn_topic_0000001161963484_p5435366816410"></a><a name="zh-cn_topic_0000001161963484_p5435366816410"></a><strong id="zh-cn_topic_0000001161963484_b5941558116410"><a name="zh-cn_topic_0000001161963484_b5941558116410"></a><a name="zh-cn_topic_0000001161963484_b5941558116410"></a>说明</strong></p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001161963484_row1372280416410"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p3734547016410"><a name="zh-cn_topic_0000001161963484_p3734547016410"></a><a name="zh-cn_topic_0000001161963484_p3734547016410"></a><a name="zh-cn_topic_0000001161963484_image2670064316410"></a><a name="zh-cn_topic_0000001161963484_image2670064316410"></a><span><img class="" id="zh-cn_topic_0000001161963484_image2670064316410" src="figures/zh-cn_image_0000001162123488.png" width="55.9265" height="25.270000000000003"></span></p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p1757432116410"><a name="zh-cn_topic_0000001161963484_p1757432116410"></a><a name="zh-cn_topic_0000001161963484_p1757432116410"></a>表示如不避免则将会导致死亡或严重伤害的具有高等级风险的危害。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row466863216410"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p1432579516410"><a name="zh-cn_topic_0000001161963484_p1432579516410"></a><a name="zh-cn_topic_0000001161963484_p1432579516410"></a><a name="zh-cn_topic_0000001161963484_image4895582316410"></a><a name="zh-cn_topic_0000001161963484_image4895582316410"></a><span><img class="" id="zh-cn_topic_0000001161963484_image4895582316410" src="figures/zh-cn_image_0000001207721971.png" width="55.9265" height="25.270000000000003"></span></p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p959197916410"><a name="zh-cn_topic_0000001161963484_p959197916410"></a><a name="zh-cn_topic_0000001161963484_p959197916410"></a>表示如不避免则可能导致死亡或严重伤害的具有中等级风险的危害。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row123863216410"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p1232579516410"><a name="zh-cn_topic_0000001161963484_p1232579516410"></a><a name="zh-cn_topic_0000001161963484_p1232579516410"></a><a name="zh-cn_topic_0000001161963484_image1235582316410"></a><a name="zh-cn_topic_0000001161963484_image1235582316410"></a><span><img class="" id="zh-cn_topic_0000001161963484_image1235582316410" src="figures/zh-cn_image_0000001207843447.png" width="55.9265" height="25.270000000000003"></span></p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p123197916410"><a name="zh-cn_topic_0000001161963484_p123197916410"></a><a name="zh-cn_topic_0000001161963484_p123197916410"></a>表示如不避免则可能导致轻微或中度伤害的具有低等级风险的危害。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row5786682116410"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p2204984716410"><a name="zh-cn_topic_0000001161963484_p2204984716410"></a><a name="zh-cn_topic_0000001161963484_p2204984716410"></a><a name="zh-cn_topic_0000001161963484_image4504446716410"></a><a name="zh-cn_topic_0000001161963484_image4504446716410"></a><span><img class="" id="zh-cn_topic_0000001161963484_image4504446716410" src="figures/zh-cn_image_0000001162441964.png" width="55.9265" height="25.270000000000003"></span></p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p4388861916410"><a name="zh-cn_topic_0000001161963484_p4388861916410"></a><a name="zh-cn_topic_0000001161963484_p4388861916410"></a>用于传递设备或环境安全警示信息。如不避免则可能会导致设备损坏、数据丢失、设备性能降低或其它不可预知的结果。</p>
<p id="zh-cn_topic_0000001161963484_p1238861916410"><a name="zh-cn_topic_0000001161963484_p1238861916410"></a><a name="zh-cn_topic_0000001161963484_p1238861916410"></a>“须知”不涉及人身伤害。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row2856923116410"><td class="cellrowborder" valign="top" width="20.580000000000002%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001161963484_p5555360116410"><a name="zh-cn_topic_0000001161963484_p5555360116410"></a><a name="zh-cn_topic_0000001161963484_p5555360116410"></a><a name="zh-cn_topic_0000001161963484_image799324016410"></a><a name="zh-cn_topic_0000001161963484_image799324016410"></a><span><img class="" id="zh-cn_topic_0000001161963484_image799324016410" src="figures/zh-cn_image_0000001207961981.png" width="47.88" height="15.96"></span></p>
</td>
<td class="cellrowborder" valign="top" width="79.42%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001161963484_p4612588116410"><a name="zh-cn_topic_0000001161963484_p4612588116410"></a><a name="zh-cn_topic_0000001161963484_p4612588116410"></a>对正文中重点信息的补充说明。</p>
<p id="zh-cn_topic_0000001161963484_p1232588116410"><a name="zh-cn_topic_0000001161963484_p1232588116410"></a><a name="zh-cn_topic_0000001161963484_p1232588116410"></a>“说明”不是安全警示信息，不涉及人身、设备及环境伤害信息。</p>
</td>
</tr>
</tbody>
</table>

**修改记录<a name="zh-cn_topic_0000001161963484_section2467512116410"></a>**

<a name="zh-cn_topic_0000001161963484_table1557726816410"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001161963484_row2942532716410"><th class="cellrowborder" valign="top" width="19.009999999999998%" id="mcps1.1.4.1.1"><p id="zh-cn_topic_0000001161963484_p3778275416410"><a name="zh-cn_topic_0000001161963484_p3778275416410"></a><a name="zh-cn_topic_0000001161963484_p3778275416410"></a><strong id="zh-cn_topic_0000001161963484_b5687322716410"><a name="zh-cn_topic_0000001161963484_b5687322716410"></a><a name="zh-cn_topic_0000001161963484_b5687322716410"></a>文档版本</strong></p>
</th>
<th class="cellrowborder" valign="top" width="25.629999999999995%" id="mcps1.1.4.1.2"><p id="zh-cn_topic_0000001161963484_p5627845516410"><a name="zh-cn_topic_0000001161963484_p5627845516410"></a><a name="zh-cn_topic_0000001161963484_p5627845516410"></a><strong id="zh-cn_topic_0000001161963484_b5800814916410"><a name="zh-cn_topic_0000001161963484_b5800814916410"></a><a name="zh-cn_topic_0000001161963484_b5800814916410"></a>发布日期</strong></p>
</th>
<th class="cellrowborder" valign="top" width="55.36%" id="mcps1.1.4.1.3"><p id="zh-cn_topic_0000001161963484_p2382284816410"><a name="zh-cn_topic_0000001161963484_p2382284816410"></a><a name="zh-cn_topic_0000001161963484_p2382284816410"></a><strong id="zh-cn_topic_0000001161963484_b3316380216410"><a name="zh-cn_topic_0000001161963484_b3316380216410"></a><a name="zh-cn_topic_0000001161963484_b3316380216410"></a>修改说明</strong></p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001161963484_row104661158123416"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p846665843419"><a name="zh-cn_topic_0000001161963484_p846665843419"></a><a name="zh-cn_topic_0000001161963484_p846665843419"></a>00B18</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p9467125803412"><a name="zh-cn_topic_0000001161963484_p9467125803412"></a><a name="zh-cn_topic_0000001161963484_p9467125803412"></a>2025-09-01</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><p id="zh-cn_topic_0000001161963484_p18467358123413"><a name="zh-cn_topic_0000001161963484_p18467358123413"></a><a name="zh-cn_topic_0000001161963484_p18467358123413"></a>新增“<a href="USB烧写.md#ZH-CN_TOPIC_0000002490559661">USB烧写</a>”。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1911124984719"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p141112498475"><a name="zh-cn_topic_0000001161963484_p141112498475"></a><a name="zh-cn_topic_0000001161963484_p141112498475"></a>00B17</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p16111849154717"><a name="zh-cn_topic_0000001161963484_p16111849154717"></a><a name="zh-cn_topic_0000001161963484_p16111849154717"></a>2025-08-07</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><p id="zh-cn_topic_0000001161963484_p3401132915498"><a name="zh-cn_topic_0000001161963484_p3401132915498"></a><a name="zh-cn_topic_0000001161963484_p3401132915498"></a>更新“<a href="工厂烧写.md#ZH-CN_TOPIC_0000002457440376">工厂烧写</a>”小节。</p>
<p id="zh-cn_topic_0000001161963484_p6111194915474"><a name="zh-cn_topic_0000001161963484_p6111194915474"></a><a name="zh-cn_topic_0000001161963484_p6111194915474"></a>更新“<a href="工厂烧写-0.md#ZH-CN_TOPIC_0000002457440388">工厂烧写</a>”小节。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1178764492613"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p478734410266"><a name="zh-cn_topic_0000001161963484_p478734410266"></a><a name="zh-cn_topic_0000001161963484_p478734410266"></a>00B16</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p1787944192619"><a name="zh-cn_topic_0000001161963484_p1787944192619"></a><a name="zh-cn_topic_0000001161963484_p1787944192619"></a>2025-04-14</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><p id="zh-cn_topic_0000001161963484_p97871644172616"><a name="zh-cn_topic_0000001161963484_p97871644172616"></a><a name="zh-cn_topic_0000001161963484_p97871644172616"></a>更新“<a href="zh-cn_topic_0000001861163362.md">产品安装</a>”章节</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row17261847155216"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p1226247185214"><a name="zh-cn_topic_0000001161963484_p1226247185214"></a><a name="zh-cn_topic_0000001161963484_p1226247185214"></a>00B15</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p727164716524"><a name="zh-cn_topic_0000001161963484_p727164716524"></a><a name="zh-cn_topic_0000001161963484_p727164716524"></a>2025-03-25</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><p id="zh-cn_topic_0000001161963484_p1327154705211"><a name="zh-cn_topic_0000001161963484_p1327154705211"></a><a name="zh-cn_topic_0000001161963484_p1327154705211"></a>增加“<a href="USB或SLE烧写时无法找到目标设备.md#ZH-CN_TOPIC_0000002490559697">USB或SLE烧写时无法找到目标设备</a>”章节。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row16234648181917"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p523564811916"><a name="zh-cn_topic_0000001161963484_p523564811916"></a><a name="zh-cn_topic_0000001161963484_p523564811916"></a>00B14</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p122351548141916"><a name="zh-cn_topic_0000001161963484_p122351548141916"></a><a name="zh-cn_topic_0000001161963484_p122351548141916"></a>2024-12-07</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><p id="zh-cn_topic_0000001161963484_p112351448161910"><a name="zh-cn_topic_0000001161963484_p112351448161910"></a><a name="zh-cn_topic_0000001161963484_p112351448161910"></a>更新“<a href="LUOFU-EMEI-XILING和TG0.md#ZH-CN_TOPIC_0000002457440368">LUOFU、EMEI、XILING和TG0</a>”、“<a href="TG1和TG2.md#ZH-CN_TOPIC_0000002457600008">TG1和TG2</a>”章节“Option：Language”说明。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row24941412114"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p104941812319"><a name="zh-cn_topic_0000001161963484_p104941812319"></a><a name="zh-cn_topic_0000001161963484_p104941812319"></a>00B13</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p149412125117"><a name="zh-cn_topic_0000001161963484_p149412125117"></a><a name="zh-cn_topic_0000001161963484_p149412125117"></a>2024-11-14</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul161192011113"></a><a name="zh-cn_topic_0000001161963484_ul161192011113"></a><ul id="zh-cn_topic_0000001161963484_ul161192011113"><li>修改“<a href="DFU烧写.md#ZH-CN_TOPIC_0000002457440384">DFU烧写</a>”小节。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row177241120173317"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p87241920203316"><a name="zh-cn_topic_0000001161963484_p87241920203316"></a><a name="zh-cn_topic_0000001161963484_p87241920203316"></a>00B12</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p1072432020336"><a name="zh-cn_topic_0000001161963484_p1072432020336"></a><a name="zh-cn_topic_0000001161963484_p1072432020336"></a>2024-10-14</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul67325328333"></a><a name="zh-cn_topic_0000001161963484_ul67325328333"></a><ul id="zh-cn_topic_0000001161963484_ul67325328333"><li>新增“<a href="BurnTool-TFTP.md#ZH-CN_TOPIC_0000002490559641">BurnTool-TFTP</a>”“<a href="BurnTool-MCU.md#ZH-CN_TOPIC_0000002457440372">BurnTool-MCU</a>”“<a href="TFTP烧写.md#ZH-CN_TOPIC_0000002457600044">TFTP烧写</a>”“<a href="MCU.md#ZH-CN_TOPIC_0000002457440412">MCU</a>”小节。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row135216421282"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p10290173013319"><a name="zh-cn_topic_0000001161963484_p10290173013319"></a><a name="zh-cn_topic_0000001161963484_p10290173013319"></a>00B11</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p163533426812"><a name="zh-cn_topic_0000001161963484_p163533426812"></a><a name="zh-cn_topic_0000001161963484_p163533426812"></a>2024-08-29</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul11741048988"></a><a name="zh-cn_topic_0000001161963484_ul11741048988"></a><ul id="zh-cn_topic_0000001161963484_ul11741048988"><li>更新“<a href="BurnTool-Dfu.md#ZH-CN_TOPIC_0000002490559637">BurnTool-Dfu</a>”小节。</li><li>更新“<a href="手动烧写.md#ZH-CN_TOPIC_0000002457600020">手动烧写</a>”小节。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row7315145101917"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p13154453191"><a name="zh-cn_topic_0000001161963484_p13154453191"></a><a name="zh-cn_topic_0000001161963484_p13154453191"></a>00B10</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p163151945171917"><a name="zh-cn_topic_0000001161963484_p163151945171917"></a><a name="zh-cn_topic_0000001161963484_p163151945171917"></a>2024-07-05</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul325212164236"></a><a name="zh-cn_topic_0000001161963484_ul325212164236"></a><ul id="zh-cn_topic_0000001161963484_ul325212164236"><li>新增“<a href="OTA升级.md#ZH-CN_TOPIC_0000002457440404">OTA升级</a>”小节</li><li>新增“<a href="BurnTool-OTA升级.md#ZH-CN_TOPIC_0000002490639565">BurnTool-OTA升级</a>”小节</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row8406185512133"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p154061055171316"><a name="zh-cn_topic_0000001161963484_p154061055171316"></a><a name="zh-cn_topic_0000001161963484_p154061055171316"></a>00B09</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p1740655512138"><a name="zh-cn_topic_0000001161963484_p1740655512138"></a><a name="zh-cn_topic_0000001161963484_p1740655512138"></a>2024-06-30</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul12950205171410"></a><a name="zh-cn_topic_0000001161963484_ul12950205171410"></a><ul id="zh-cn_topic_0000001161963484_ul12950205171410"><li>更新“<a href="界面说明.md#ZH-CN_TOPIC_0000002490639557">界面说明</a>”小节。</li><li>更新“<a href="手动烧写.md#ZH-CN_TOPIC_0000002457600020">手动烧写</a>”小节。</li><li>更新“<a href="命令行烧写.md#ZH-CN_TOPIC_0000002490639589">命令行烧写</a>”小节。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row59591014113811"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p1796051493813"><a name="zh-cn_topic_0000001161963484_p1796051493813"></a><a name="zh-cn_topic_0000001161963484_p1796051493813"></a>00B08</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p19960914133810"><a name="zh-cn_topic_0000001161963484_p19960914133810"></a><a name="zh-cn_topic_0000001161963484_p19960914133810"></a>2024-01-08</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul14863155364119"></a><a name="zh-cn_topic_0000001161963484_ul14863155364119"></a><ul id="zh-cn_topic_0000001161963484_ul14863155364119"><li>更新“<a href="界面说明.md#ZH-CN_TOPIC_0000002490639557">界面说明</a>”小节。</li><li>更新“<a href="手动烧写.md#ZH-CN_TOPIC_0000002457600020">手动烧写</a>”小节。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row16599577214"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p1166019578211"><a name="zh-cn_topic_0000001161963484_p1166019578211"></a><a name="zh-cn_topic_0000001161963484_p1166019578211"></a>00B07</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p86601357102116"><a name="zh-cn_topic_0000001161963484_p86601357102116"></a><a name="zh-cn_topic_0000001161963484_p86601357102116"></a>2022-06-15</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><p id="zh-cn_topic_0000001161963484_p666017577218"><a name="zh-cn_topic_0000001161963484_p666017577218"></a><a name="zh-cn_topic_0000001161963484_p666017577218"></a>在“<a href="手动烧写.md#ZH-CN_TOPIC_0000002457600020">手动烧写</a>”中新增说明内容。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row328013912411"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p102804392419"><a name="zh-cn_topic_0000001161963484_p102804392419"></a><a name="zh-cn_topic_0000001161963484_p102804392419"></a>00B06</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p182804391441"><a name="zh-cn_topic_0000001161963484_p182804391441"></a><a name="zh-cn_topic_0000001161963484_p182804391441"></a>2022-04-29</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul131881871755"></a><a name="zh-cn_topic_0000001161963484_ul131881871755"></a><ul id="zh-cn_topic_0000001161963484_ul131881871755"><li>在“<a href="BurnTool.md#ZH-CN_TOPIC_0000002457440360">BurnTool</a>”中更新<a href="BurnTool.md#zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_table156913141826">表1</a>。</li><li>在“<a href="手动烧写.md#ZH-CN_TOPIC_0000002457600020">手动烧写</a>”中新增说明内容。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row20816191516282"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p2081614154283"><a name="zh-cn_topic_0000001161963484_p2081614154283"></a><a name="zh-cn_topic_0000001161963484_p2081614154283"></a>00B05</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p681661572810"><a name="zh-cn_topic_0000001161963484_p681661572810"></a><a name="zh-cn_topic_0000001161963484_p681661572810"></a>2022-03-11</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul1747516260286"></a><a name="zh-cn_topic_0000001161963484_ul1747516260286"></a><ul id="zh-cn_topic_0000001161963484_ul1747516260286"><li>在“<a href="BurnTool.md#ZH-CN_TOPIC_0000002457440360">BurnTool</a>”中更新<a href="BurnTool.md#zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_table156913141826">表1</a>。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row146721511452"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p94671115114516"><a name="zh-cn_topic_0000001161963484_p94671115114516"></a><a name="zh-cn_topic_0000001161963484_p94671115114516"></a>00B04</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p1346711150452"><a name="zh-cn_topic_0000001161963484_p1346711150452"></a><a name="zh-cn_topic_0000001161963484_p1346711150452"></a>2022-02-22</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul457702717454"></a><a name="zh-cn_topic_0000001161963484_ul457702717454"></a><ul id="zh-cn_topic_0000001161963484_ul457702717454"><li>更新BurnTool工具界面。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row1572213318593"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p1272212318594"><a name="zh-cn_topic_0000001161963484_p1272212318594"></a><a name="zh-cn_topic_0000001161963484_p1272212318594"></a>00B03</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p472212314590"><a name="zh-cn_topic_0000001161963484_p472212314590"></a><a name="zh-cn_topic_0000001161963484_p472212314590"></a>2022-01-14</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><a name="zh-cn_topic_0000001161963484_ul17157175105819"></a><a name="zh-cn_topic_0000001161963484_ul17157175105819"></a><ul id="zh-cn_topic_0000001161963484_ul17157175105819"><li>更新“<a href="BurnTool.md#ZH-CN_TOPIC_0000002457440360">BurnTool</a>”小节。</li><li>在“<a href="读eFuse.md#ZH-CN_TOPIC_0000002457440396">读eFuse</a>”中更新<a href="读eFuse.md#zh-cn_topic_0000001161963486_zh-cn_topic_0279549086_fig1371821614187">图2</a>。</li><li>在“<a href="导出镜像.md#ZH-CN_TOPIC_0000002457600036">导出镜像</a>”中更新<a href="导出镜像.md#zh-cn_topic_0000001162282012_zh-cn_topic_0279549096_fig1371821614187">图2</a>。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963484_row5947359616410"><td class="cellrowborder" valign="top" width="19.009999999999998%" headers="mcps1.1.4.1.1 "><p id="zh-cn_topic_0000001161963484_p2149706016410"><a name="zh-cn_topic_0000001161963484_p2149706016410"></a><a name="zh-cn_topic_0000001161963484_p2149706016410"></a>00B01</p>
</td>
<td class="cellrowborder" valign="top" width="25.629999999999995%" headers="mcps1.1.4.1.2 "><p id="zh-cn_topic_0000001161963484_p648803616410"><a name="zh-cn_topic_0000001161963484_p648803616410"></a><a name="zh-cn_topic_0000001161963484_p648803616410"></a>2021-09-01</p>
</td>
<td class="cellrowborder" valign="top" width="55.36%" headers="mcps1.1.4.1.3 "><p id="zh-cn_topic_0000001161963484_p1946537916410"><a name="zh-cn_topic_0000001161963484_p1946537916410"></a><a name="zh-cn_topic_0000001161963484_p1946537916410"></a>第一次临时版本发布。</p>
</td>
</tr>
</tbody>
</table>

# 产品安装<a name="ZH-CN_TOPIC_0000002490544885"></a>

BurnTool安装程序的安装步骤如下：

1.  打开BurnTool安装程序“BurnTool.exe”。
2.  弹出BurnTool安装路径选择界面，如[图1](#fig183951846738)所示，选择好安装路径后单击“Next”按钮。若安装路径选择为C盘“Program Files”需要在运行时使用管理员权限。

    **图 1**  BurnTool安装界面<a name="fig183951846738"></a>  
    ![](figures/BurnTool安装界面.png "BurnTool安装界面")

3.  弹出BurnTool选择协议界面，如[图2](#fig310025311224)所示，选择对应的产品，单击“Next”按钮。

    **图 2**  BurnTool选择协议界面<a name="fig310025311224"></a>  
    ![](figures/BurnTool选择协议界面.png "BurnTool选择协议界面")

4.  弹出BurnTool额外任务选择界面，如[图3](#fig7113204711510)所示，单击“Install”按钮。

    **图 3**  BurnTool额外任务选择界面<a name="fig7113204711510"></a>  
    ![](figures/BurnTool额外任务选择界面.png "BurnTool额外任务选择界面")

5.  弹出BurnTool正在安装界面，请等待，直至安装完成。
6.  弹出BurnTool安装完成界面，如[图4](#fig1786441312496)所示，单击“Finish”按钮退出安装。

    **图 4**  BurnTool安装完成界面<a name="fig1786441312496"></a>  
    ![](figures/BurnTool安装完成界面.png "BurnTool安装完成界面")

# BurnTool工具简介<a name="ZH-CN_TOPIC_0000002490559629"></a>




## 功能说明<a name="ZH-CN_TOPIC_0000002457440356"></a>

BurnTool是芯片配套的烧写工具，通过打断程序启动的方式，对单板烧写镜像文件。

## 应用场景<a name="ZH-CN_TOPIC_0000002457599996"></a>

BurnTool主要适用于以下场景：

-   镜像烧写
-   导出镜像

## 界面说明<a name="ZH-CN_TOPIC_0000002490639557"></a>
















### 选择Chip<a name="ZH-CN_TOPIC_0000002490559633"></a>

通过“Option”-“Change chip”打开芯片选择框，用于选择与单板匹配的芯片类型，部分芯片还可选择需要的烧写方式，界面如[图1](#zh-cn_topic_0000001906927033_fig131614316534)所示。

**图 1**  选择Chip界面示意图<a name="zh-cn_topic_0000001906927033_fig131614316534"></a>  
![](figures/选择Chip界面示意图.png "选择Chip界面示意图")

**表 1**  选择Chip界面说明

<a name="zh-cn_topic_0000001906927033_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001906927033_row8232019141213"><th class="cellrowborder" valign="top" width="13.66%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001906927033_p12351913126"><a name="zh-cn_topic_0000001906927033_p12351913126"></a><a name="zh-cn_topic_0000001906927033_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.33999999999999%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001906927033_p9232199124"><a name="zh-cn_topic_0000001906927033_p9232199124"></a><a name="zh-cn_topic_0000001906927033_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001906927033_row1623119111212"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906927033_p1723219201211"><a name="zh-cn_topic_0000001906927033_p1723219201211"></a><a name="zh-cn_topic_0000001906927033_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906927033_ul15231719181215"></a><a name="zh-cn_topic_0000001906927033_ul15231719181215"></a><ul id="zh-cn_topic_0000001906927033_ul15231719181215"><li>Chip List：可选芯片列表。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906927033_row3237195120"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906927033_p2023219131213"><a name="zh-cn_topic_0000001906927033_p2023219131213"></a><a name="zh-cn_topic_0000001906927033_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906927033_ul1231919191217"></a><a name="zh-cn_topic_0000001906927033_ul1231919191217"></a><ul id="zh-cn_topic_0000001906927033_ul1231919191217"><li>OK：确定选择按钮。</li><li>Cancel：取消选择按钮。</li></ul>
</td>
</tr>
</tbody>
</table>

### BurnTool<a name="ZH-CN_TOPIC_0000002457440360"></a>

BurnTool界面如[图1](#zh-cn_topic_0000001207721967_fig18251152003119)所示。

**图 1**  BurnTool界面示意图<a name="zh-cn_topic_0000001207721967_fig18251152003119"></a>  
![](figures/BurnTool界面示意图.png "BurnTool界面示意图")

**表 1**  BurnTool界面说明

<a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_table156913141826"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row0695148215"><th class="cellrowborder" valign="top" width="13.669999999999998%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p5455981"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p5455981"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p5455981"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.33%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p39281331"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p39281331"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p39281331"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row10707148214"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p47714657"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p47714657"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p47714657"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul85142597204"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul85142597204"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul85142597204"><li>Connect：打开串口并发送打断报文。</li><li>COM：串口号列表，显示当前可用串口号。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row7702141527"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p63739165"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p63739165"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p63739165"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul1083103511613"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul1083103511613"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul1083103511613"><li>Select file：选择烧写镜像。</li><li>Delete：将表格中的选中行删除。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row107011141123"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p4179377"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p4179377"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p4179377"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul121341840460"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul121341840460"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul121341840460"><li>Import Efuse：导入eFuse配置文件。</li><li>Efuse列表：显示当前可读取的eFuse名称。</li><li>Read Efuse：根据选中的eFuse下发读取报文。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row1770214822"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p57396781"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p57396781"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p57396781"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul33174514213"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul33174514213"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul33174514213"><li>Erase Mode：选择擦除模式。<a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul11788427400"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul11788427400"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul11788427400"><li>normal：按照固件包中的参数进行擦除操作。</li><li>erase all：第一个烧写项<span id="zh-cn_topic_0000001207721967_ph17908459144918"><a name="zh-cn_topic_0000001207721967_ph17908459144918"></a><a name="zh-cn_topic_0000001207721967_ph17908459144918"></a>烧写前</span>进行全片擦除，剩余烧写项<span id="zh-cn_topic_0000001207721967_ph111075315507"><a name="zh-cn_topic_0000001207721967_ph111075315507"></a><a name="zh-cn_topic_0000001207721967_ph111075315507"></a>烧写时</span>不再进行擦除操作。</li><li>no erase：不进行擦除操作。注意，该方式需要保证flash为空片或已进行全片擦除。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row14707149214"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p23568328"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p23568328"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p23568328"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p543412584714"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p543412584714"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p543412584714"></a>Send file：按照表格选中信息依次烧写镜像。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row37018141229"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p49697568"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p49697568"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p49697568"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p9951144310910"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p9951144310910"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p9951144310910"></a>镜像表格：显示可被烧写的镜像信息。各列含义为：</p>
<a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul1989564910910"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul1989564910910"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul1989564910910"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：通用类型，包括：<a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul885418294117"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul885418294117"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul885418294117"><li>0：Loader。</li><li>1：一般镜像文件。</li><li>2：参数文件。</li><li>3：eFuse文件。</li></ul>
<p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p14365142618416"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p14365142618416"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p14365142618416"></a>其他的数字由各产品定义，不一一列举。</p>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row1388672115219"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p55310098"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p55310098"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p55310098"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1612521515910"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1612521515910"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1612521515910"></a>烧写进度。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row288620211526"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p36189605"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p36189605"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p36189605"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p31461811102010"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p31461811102010"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p31461811102010"></a>回显视图：显示打断之后单板上报的数据。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row1539045322012"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1139015311202"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1139015311202"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1139015311202"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul113165792216"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul113165792216"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul113165792216"><li>Select target：选择导出镜像位置。</li><li>addr：输入要导出的Flash起始地址。</li><li>size：输入要导出的Flash大小。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row579172745311"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1479220277536"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1479220277536"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p1479220277536"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p13684748173011"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p13684748173011"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p13684748173011"></a>Reset：重启单板。(本功能仅在烧写loader之后生效)</p>
<p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p025717111612"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p025717111612"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p025717111612"></a>Erase all：全片擦除。(本功能仅在烧写loader之后生效)</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row649954692020"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p13499164652019"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p13499164652019"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p13499164652019"></a>11</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p10745162311459"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p10745162311459"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p10745162311459"></a>Export：导出镜像。(本功能仅在烧写loader之后生效)</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row1588515211226"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p41303584"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p41303584"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p41303584"></a>12</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul218617351719"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul218617351719"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul218617351719"><li>Setting：包括以下菜单：<a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul15707193414267"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul15707193414267"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul15707193414267"><li>Settings：设置串口参数。</li><li>Burn interval：设置打断间隔（选中2表示打断时以2ms间隔发送打断报文，10同理），可输入值，范围为1～30。</li><li>Import config：导入配置文件。</li><li>Save config：保存配置文件。</li><li>Language：修改语言。</li></ul>
</li><li>Option：包含以下菜单<a name="zh-cn_topic_0000001207721967_ul14619118971"></a><a name="zh-cn_topic_0000001207721967_ul14619118971"></a><ul id="zh-cn_topic_0000001207721967_ul14619118971"><li>Change chip：切换芯片。</li></ul>
</li><li>Help：显示版本号。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row925116613581"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p225114685817"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p225114685817"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p225114685817"></a>13</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p5251156195814"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p5251156195814"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p5251156195814"></a>Multiple burn：进入工厂烧写界面。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_row161301845171317"><td class="cellrowborder" valign="top" width="13.669999999999998%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p613164517135"><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p613164517135"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_p613164517135"></a>14</p>
</td>
<td class="cellrowborder" valign="top" width="86.33%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul11104195221319"></a><a name="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul11104195221319"></a><ul id="zh-cn_topic_0000001207721967_zh-cn_topic_0279549098_ul11104195221319"><li>Auto burn：打断成功后无需单击“Send file”按钮。工具将按照表格选中的信息依次烧写镜像。<p id="zh-cn_topic_0000001207721967_p6318450978"><a name="zh-cn_topic_0000001207721967_p6318450978"></a><a name="zh-cn_topic_0000001207721967_p6318450978"></a>注意：该功能仅用于烧写，若需要导出镜像或读efuse则不可勾选。</p>
</li><li>Auto disconnect: 在程序烧写完成后自动断开连接。</li></ul>
</td>
</tr>
</tbody>
</table>

### BurnTool-3x<a name="ZH-CN_TOPIC_0000002457600000"></a>

BurnTool界面如[图1](#zh-cn_topic_0000001906996081_fig12411194644511)所示。

**图 1**  BurnTool界面示意图<a name="zh-cn_topic_0000001906996081_fig12411194644511"></a>  
![](figures/BurnTool界面示意图-0.png "BurnTool界面示意图-0")

**表 1**  BurnTool界面说明

<a name="zh-cn_topic_0000001906996081_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001906996081_row8232019141213"><th class="cellrowborder" valign="top" width="13.66%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001906996081_p12351913126"><a name="zh-cn_topic_0000001906996081_p12351913126"></a><a name="zh-cn_topic_0000001906996081_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.33999999999999%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001906996081_p9232199124"><a name="zh-cn_topic_0000001906996081_p9232199124"></a><a name="zh-cn_topic_0000001906996081_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001906996081_row1623119111212"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p1723219201211"><a name="zh-cn_topic_0000001906996081_p1723219201211"></a><a name="zh-cn_topic_0000001906996081_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul15231719181215"></a><a name="zh-cn_topic_0000001906996081_ul15231719181215"></a><ul id="zh-cn_topic_0000001906996081_ul15231719181215"><li>Setting：包括以下菜单：<a name="zh-cn_topic_0000001906996081_ul1077410220134"></a><a name="zh-cn_topic_0000001906996081_ul1077410220134"></a><ul id="zh-cn_topic_0000001906996081_ul1077410220134"><li>Settings：设置串口参数。</li><li>Import config：导入配置文件。</li><li>Save config：保存配置文件。</li><li>Language：修改语言。</li></ul>
</li><li>Option：包括以下菜单：<a name="zh-cn_topic_0000001906996081_ul1886910264194"></a><a name="zh-cn_topic_0000001906996081_ul1886910264194"></a><ul id="zh-cn_topic_0000001906996081_ul1886910264194"><li>Change Chip：修改产品。</li></ul>
</li><li>Help：包括以下菜单：<a name="zh-cn_topic_0000001906996081_ul449165114915"></a><a name="zh-cn_topic_0000001906996081_ul449165114915"></a><ul id="zh-cn_topic_0000001906996081_ul449165114915"><li>About：显示版本信息。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row3237195120"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p2023219131213"><a name="zh-cn_topic_0000001906996081_p2023219131213"></a><a name="zh-cn_topic_0000001906996081_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul1231919191217"></a><a name="zh-cn_topic_0000001906996081_ul1231919191217"></a><ul id="zh-cn_topic_0000001906996081_ul1231919191217"><li>COM：串口号列表，显示当前可用串口号。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row1723121921215"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p7232019151215"><a name="zh-cn_topic_0000001906996081_p7232019151215"></a><a name="zh-cn_topic_0000001906996081_p7232019151215"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul123121914123"></a><a name="zh-cn_topic_0000001906996081_ul123121914123"></a><ul id="zh-cn_topic_0000001906996081_ul123121914123"><li>Select file：选择格式为fwpkg的烧写镜像。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row723919141213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p1623141971211"><a name="zh-cn_topic_0000001906996081_p1623141971211"></a><a name="zh-cn_topic_0000001906996081_p1623141971211"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul1023719141210"></a><a name="zh-cn_topic_0000001906996081_ul1023719141210"></a><ul id="zh-cn_topic_0000001906996081_ul1023719141210"><li>显示烧写镜像路径。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row19231319171216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p17231219121216"><a name="zh-cn_topic_0000001906996081_p17231219121216"></a><a name="zh-cn_topic_0000001906996081_p17231219121216"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul153732715383"></a><a name="zh-cn_topic_0000001906996081_ul153732715383"></a><ul id="zh-cn_topic_0000001906996081_ul153732715383"><li>Start burn：按照表格选中信息依次烧写镜像。</li><li>Multiple burn：打开工厂一拖多烧写界面。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row112481931213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p1324219121220"><a name="zh-cn_topic_0000001906996081_p1324219121220"></a><a name="zh-cn_topic_0000001906996081_p1324219121220"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001906996081_p20241719121218"><a name="zh-cn_topic_0000001906996081_p20241719121218"></a><a name="zh-cn_topic_0000001906996081_p20241719121218"></a>镜像表格：显示可被烧写的镜像信息。各列含义为：</p>
<a name="zh-cn_topic_0000001906996081_ul1824161981218"></a><a name="zh-cn_topic_0000001906996081_ul1824161981218"></a><ul id="zh-cn_topic_0000001906996081_ul1824161981218"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：通用类型，包括：<a name="zh-cn_topic_0000001906996081_ul1724161919122"></a><a name="zh-cn_topic_0000001906996081_ul1724161919122"></a><ul id="zh-cn_topic_0000001906996081_ul1724161919122"><li>0：ssb镜像。</li><li>18：application镜像。</li><li>19：application签名文件。</li><li>20：bt镜像。</li><li>21：bt签名文件。</li><li>22：dsp main镜像。</li><li>23：dsp main签名文件。</li><li>24：ssb校验文件。</li><li>25：ssb签名文件。</li><li>26：dsp overlay镜像。</li><li>27：dsp overlay签名文件。</li><li>30：ssb公匙文件。</li><li>31：ssb二级证书。</li><li>100：flash文件。</li><li>101：文件系统镜像。</li><li>102：flash/文件系统镜像/otp校验文件。</li><li>103：otp文件。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row824119151216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p1024719131211"><a name="zh-cn_topic_0000001906996081_p1024719131211"></a><a name="zh-cn_topic_0000001906996081_p1024719131211"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul19822102410408"></a><a name="zh-cn_topic_0000001906996081_ul19822102410408"></a><ul id="zh-cn_topic_0000001906996081_ul19822102410408"><li>烧写进度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row2024101919122"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p82411911120"><a name="zh-cn_topic_0000001906996081_p82411911120"></a><a name="zh-cn_topic_0000001906996081_p82411911120"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul68661610184110"></a><a name="zh-cn_topic_0000001906996081_ul68661610184110"></a><ul id="zh-cn_topic_0000001906996081_ul68661610184110"><li>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row112051255124818"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p6205455174816"><a name="zh-cn_topic_0000001906996081_p6205455174816"></a><a name="zh-cn_topic_0000001906996081_p6205455174816"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul1319713115018"></a><a name="zh-cn_topic_0000001906996081_ul1319713115018"></a><ul id="zh-cn_topic_0000001906996081_ul1319713115018"><li>Select target：选择一个文件路径。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row19392174916489"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p18393124984811"><a name="zh-cn_topic_0000001906996081_p18393124984811"></a><a name="zh-cn_topic_0000001906996081_p18393124984811"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul1136381355219"></a><a name="zh-cn_topic_0000001906996081_ul1136381355219"></a><ul id="zh-cn_topic_0000001906996081_ul1136381355219"><li>Addr：导出镜像起始地址。</li><li>Length：导出镜像的长度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906996081_row18741204497"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906996081_p2741804491"><a name="zh-cn_topic_0000001906996081_p2741804491"></a><a name="zh-cn_topic_0000001906996081_p2741804491"></a>11</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906996081_ul9672165115311"></a><a name="zh-cn_topic_0000001906996081_ul9672165115311"></a><ul id="zh-cn_topic_0000001906996081_ul9672165115311"><li>Export：导出开始按钮。（开始后按钮会变为stop，并再次点击将会停止导出。）</li></ul>
</td>
</tr>
</tbody>
</table>

### BurnTool-Sparta<a name="ZH-CN_TOPIC_0000002490639561"></a>

BurnTool界面如[图1](#zh-cn_topic_0000001860881080_fig1518172194411)所示。

**图 1**  BurnTool界面示意图<a name="zh-cn_topic_0000001860881080_fig1518172194411"></a>  
![](figures/BurnTool界面示意图-1.png "BurnTool界面示意图-1")

**表 1**  BurnTool界面说明

<a name="zh-cn_topic_0000001860881080_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001860881080_row8232019141213"><th class="cellrowborder" valign="top" width="13.66%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001860881080_p12351913126"><a name="zh-cn_topic_0000001860881080_p12351913126"></a><a name="zh-cn_topic_0000001860881080_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.33999999999999%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001860881080_p9232199124"><a name="zh-cn_topic_0000001860881080_p9232199124"></a><a name="zh-cn_topic_0000001860881080_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001860881080_row1623119111212"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p1723219201211"><a name="zh-cn_topic_0000001860881080_p1723219201211"></a><a name="zh-cn_topic_0000001860881080_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul15231719181215"></a><a name="zh-cn_topic_0000001860881080_ul15231719181215"></a><ul id="zh-cn_topic_0000001860881080_ul15231719181215"><li>Setting：包括以下菜单：<a name="zh-cn_topic_0000001860881080_ul1077410220134"></a><a name="zh-cn_topic_0000001860881080_ul1077410220134"></a><ul id="zh-cn_topic_0000001860881080_ul1077410220134"><li>Settings：设置串口参数。</li><li>Import config：导入配置文件。</li><li>Save config：保存配置文件。</li><li>Language：修改语言。</li></ul>
</li><li>Option：包括以下菜单：<a name="zh-cn_topic_0000001860881080_ul1886910264194"></a><a name="zh-cn_topic_0000001860881080_ul1886910264194"></a><ul id="zh-cn_topic_0000001860881080_ul1886910264194"><li>Change Chip：修改产品。</li></ul>
</li><li>Help：包括以下菜单：<a name="zh-cn_topic_0000001860881080_ul449165114915"></a><a name="zh-cn_topic_0000001860881080_ul449165114915"></a><ul id="zh-cn_topic_0000001860881080_ul449165114915"><li>About：显示版本信息。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row3237195120"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p2023219131213"><a name="zh-cn_topic_0000001860881080_p2023219131213"></a><a name="zh-cn_topic_0000001860881080_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul1231919191217"></a><a name="zh-cn_topic_0000001860881080_ul1231919191217"></a><ul id="zh-cn_topic_0000001860881080_ul1231919191217"><li>COM：串口号列表，显示当前可用串口号。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row1723121921215"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p7232019151215"><a name="zh-cn_topic_0000001860881080_p7232019151215"></a><a name="zh-cn_topic_0000001860881080_p7232019151215"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul123121914123"></a><a name="zh-cn_topic_0000001860881080_ul123121914123"></a><ul id="zh-cn_topic_0000001860881080_ul123121914123"><li>Select file：选择格式为fwpkg的烧写镜像。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row723919141213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p1623141971211"><a name="zh-cn_topic_0000001860881080_p1623141971211"></a><a name="zh-cn_topic_0000001860881080_p1623141971211"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul1023719141210"></a><a name="zh-cn_topic_0000001860881080_ul1023719141210"></a><ul id="zh-cn_topic_0000001860881080_ul1023719141210"><li>显示烧写镜像路径。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row19231319171216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p17231219121216"><a name="zh-cn_topic_0000001860881080_p17231219121216"></a><a name="zh-cn_topic_0000001860881080_p17231219121216"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul153732715383"></a><a name="zh-cn_topic_0000001860881080_ul153732715383"></a><ul id="zh-cn_topic_0000001860881080_ul153732715383"><li>Start burn：按照表格选中信息依次烧写镜像。</li><li>Erase all：擦除全部镜像。</li><li>Multiple burn：打开工厂一拖多烧写界面。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row112481931213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p1324219121220"><a name="zh-cn_topic_0000001860881080_p1324219121220"></a><a name="zh-cn_topic_0000001860881080_p1324219121220"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001860881080_p20241719121218"><a name="zh-cn_topic_0000001860881080_p20241719121218"></a><a name="zh-cn_topic_0000001860881080_p20241719121218"></a>镜像表格：显示可被烧写的镜像信息。各列含义为：</p>
<a name="zh-cn_topic_0000001860881080_ul1824161981218"></a><a name="zh-cn_topic_0000001860881080_ul1824161981218"></a><ul id="zh-cn_topic_0000001860881080_ul1824161981218"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：通用类型，包括：<a name="zh-cn_topic_0000001860881080_ul1724161919122"></a><a name="zh-cn_topic_0000001860881080_ul1724161919122"></a><ul id="zh-cn_topic_0000001860881080_ul1724161919122"><li>0：ssb文件。</li><li>18：application文件。</li><li>19：application签名文件。</li><li>20：bt文件。</li><li>21：bt签名文件。</li><li>22：dsp main文件。</li><li>23：dsp main签名文件。</li><li>24：ssb校验文件。</li><li>25：ssb签名文件。</li><li>26：dsp overlay文件。</li><li>27：dsp overlay签名文件。</li><li>30：ssb公匙文件。</li><li>31：ssb二级证书。</li><li>100：flash文件。</li><li>101：文件系统镜像。</li><li>102：flash/文件系统镜像/otp校验文件。</li><li>103：otp文件。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row824119151216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p1024719131211"><a name="zh-cn_topic_0000001860881080_p1024719131211"></a><a name="zh-cn_topic_0000001860881080_p1024719131211"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul19822102410408"></a><a name="zh-cn_topic_0000001860881080_ul19822102410408"></a><ul id="zh-cn_topic_0000001860881080_ul19822102410408"><li>烧写进度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row2024101919122"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p82411911120"><a name="zh-cn_topic_0000001860881080_p82411911120"></a><a name="zh-cn_topic_0000001860881080_p82411911120"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul68661610184110"></a><a name="zh-cn_topic_0000001860881080_ul68661610184110"></a><ul id="zh-cn_topic_0000001860881080_ul68661610184110"><li>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row15277181771712"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p18393124984811"><a name="zh-cn_topic_0000001860881080_p18393124984811"></a><a name="zh-cn_topic_0000001860881080_p18393124984811"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul1136381355219"></a><a name="zh-cn_topic_0000001860881080_ul1136381355219"></a><ul id="zh-cn_topic_0000001860881080_ul1136381355219"><li>Addr：导出镜像起始地址。</li><li>Length：导出镜像的长度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860881080_row41456215177"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860881080_p2741804491"><a name="zh-cn_topic_0000001860881080_p2741804491"></a><a name="zh-cn_topic_0000001860881080_p2741804491"></a>11</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860881080_ul9672165115311"></a><a name="zh-cn_topic_0000001860881080_ul9672165115311"></a><ul id="zh-cn_topic_0000001860881080_ul9672165115311"><li>Export：导出开始按钮。（开始后按钮会变为stop，并再次点击将会停止导出。）</li></ul>
</td>
</tr>
</tbody>
</table>

### BurnTool-Dfu<a name="ZH-CN_TOPIC_0000002490559637"></a>

DFU升级界面如[图1](#zh-cn_topic_0000001860864884_fig67031058134814)所示，Auto DFU烧写界面如[图2](#zh-cn_topic_0000001860864884_fig450363243119)所示，Hid DFU升级界面如[图3](#zh-cn_topic_0000001860864884_fig965583135018)所示

**图 1**  DFU升级界面<a name="zh-cn_topic_0000001860864884_fig67031058134814"></a>  
![](figures/DFU升级界面.png "DFU升级界面")

**图 2**  Auto DFU烧写界面<a name="zh-cn_topic_0000001860864884_fig450363243119"></a>  
![](figures/Auto-DFU烧写界面.png "Auto-DFU烧写界面")

**图 3**  Hid DFU升级界面<a name="zh-cn_topic_0000001860864884_fig965583135018"></a>  
![](figures/Hid-DFU升级界面.png "Hid-DFU升级界面")

**表 1**  Dfu烧写界面说明

<a name="zh-cn_topic_0000001860864884_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001860864884_row8232019141213"><th class="cellrowborder" valign="top" width="13.66%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001860864884_p12351913126"><a name="zh-cn_topic_0000001860864884_p12351913126"></a><a name="zh-cn_topic_0000001860864884_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.33999999999999%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001860864884_p9232199124"><a name="zh-cn_topic_0000001860864884_p9232199124"></a><a name="zh-cn_topic_0000001860864884_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001860864884_row1623119111212"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p1723219201211"><a name="zh-cn_topic_0000001860864884_p1723219201211"></a><a name="zh-cn_topic_0000001860864884_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul15231719181215"></a><a name="zh-cn_topic_0000001860864884_ul15231719181215"></a><ul id="zh-cn_topic_0000001860864884_ul15231719181215"><li>Option：包括以下菜单：<a name="zh-cn_topic_0000001860864884_ul1886910264194"></a><a name="zh-cn_topic_0000001860864884_ul1886910264194"></a><ul id="zh-cn_topic_0000001860864884_ul1886910264194"><li>Change Chip：修改产品。</li><li>Language：修改语言。</li></ul>
</li><li>Help：包括以下菜单：<a name="zh-cn_topic_0000001860864884_ul449165114915"></a><a name="zh-cn_topic_0000001860864884_ul449165114915"></a><ul id="zh-cn_topic_0000001860864884_ul449165114915"><li>About：显示版本信息。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row8226123835212"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p19226143818521"><a name="zh-cn_topic_0000001860864884_p19226143818521"></a><a name="zh-cn_topic_0000001860864884_p19226143818521"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul19532650175210"></a><a name="zh-cn_topic_0000001860864884_ul19532650175210"></a><ul id="zh-cn_topic_0000001860864884_ul19532650175210"><li>Dfu mode：选择DFU的升级模式<a name="zh-cn_topic_0000001860864884_ul8603024165318"></a><a name="zh-cn_topic_0000001860864884_ul8603024165318"></a><ul id="zh-cn_topic_0000001860864884_ul8603024165318"><li>Dfu： 在hid状态切换到dfu升级模式进行dfu升级。</li><li>Auto dfu：直接进入dfu升级模式。</li><li>Hid dfu：在hid状态直接升级。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row3237195120"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p2023219131213"><a name="zh-cn_topic_0000001860864884_p2023219131213"></a><a name="zh-cn_topic_0000001860864884_p2023219131213"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul1231919191217"></a><a name="zh-cn_topic_0000001860864884_ul1231919191217"></a><ul id="zh-cn_topic_0000001860864884_ul1231919191217"><li>USB：显示所有的USB-HID设备</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row723919141213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p1623141971211"><a name="zh-cn_topic_0000001860864884_p1623141971211"></a><a name="zh-cn_topic_0000001860864884_p1623141971211"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul1023719141210"></a><a name="zh-cn_topic_0000001860864884_ul1023719141210"></a><ul id="zh-cn_topic_0000001860864884_ul1023719141210"><li>Select file：选择格式为fwpkg的烧写镜像，并显示烧写镜像路径。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row19231319171216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p17231219121216"><a name="zh-cn_topic_0000001860864884_p17231219121216"></a><a name="zh-cn_topic_0000001860864884_p17231219121216"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul153732715383"></a><a name="zh-cn_topic_0000001860864884_ul153732715383"></a><ul id="zh-cn_topic_0000001860864884_ul153732715383"><li>Start burn：按照表格选中信息依次烧写镜像。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row112481931213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p1324219121220"><a name="zh-cn_topic_0000001860864884_p1324219121220"></a><a name="zh-cn_topic_0000001860864884_p1324219121220"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001860864884_p20241719121218"><a name="zh-cn_topic_0000001860864884_p20241719121218"></a><a name="zh-cn_topic_0000001860864884_p20241719121218"></a>镜像表格：显示可被烧写的镜像信息。各列含义为：</p>
<a name="zh-cn_topic_0000001860864884_ul1824161981218"></a><a name="zh-cn_topic_0000001860864884_ul1824161981218"></a><ul id="zh-cn_topic_0000001860864884_ul1824161981218"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：通用类型，包括：<a name="zh-cn_topic_0000001860864884_zh-cn_topic_0279549098_ul885418294117"></a><a name="zh-cn_topic_0000001860864884_zh-cn_topic_0279549098_ul885418294117"></a><ul id="zh-cn_topic_0000001860864884_zh-cn_topic_0279549098_ul885418294117"><li>0：Loader。</li><li>1：一般镜像文件。</li><li>2：参数文件。</li><li>3：eFuse文件。</li></ul>
<a name="zh-cn_topic_0000001860864884_ul41646461563"></a><a name="zh-cn_topic_0000001860864884_ul41646461563"></a><ul id="zh-cn_topic_0000001860864884_ul41646461563"><li>32：fota文件。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row824119151216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p1024719131211"><a name="zh-cn_topic_0000001860864884_p1024719131211"></a><a name="zh-cn_topic_0000001860864884_p1024719131211"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul19822102410408"></a><a name="zh-cn_topic_0000001860864884_ul19822102410408"></a><ul id="zh-cn_topic_0000001860864884_ul19822102410408"><li>烧写进度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row2024101919122"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p82411911120"><a name="zh-cn_topic_0000001860864884_p82411911120"></a><a name="zh-cn_topic_0000001860864884_p82411911120"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul68661610184110"></a><a name="zh-cn_topic_0000001860864884_ul68661610184110"></a><ul id="zh-cn_topic_0000001860864884_ul68661610184110"><li>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row2842044193219"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p14842124413213"><a name="zh-cn_topic_0000001860864884_p14842124413213"></a><a name="zh-cn_topic_0000001860864884_p14842124413213"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul465664163310"></a><a name="zh-cn_topic_0000001860864884_ul465664163310"></a><ul id="zh-cn_topic_0000001860864884_ul465664163310"><li>Vid：设备的Vendor ID。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001860864884_row5572238203214"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001860864884_p1257363817326"><a name="zh-cn_topic_0000001860864884_p1257363817326"></a><a name="zh-cn_topic_0000001860864884_p1257363817326"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001860864884_ul1845617330340"></a><a name="zh-cn_topic_0000001860864884_ul1845617330340"></a><ul id="zh-cn_topic_0000001860864884_ul1845617330340"><li>Pid：设备的Product ID。</li></ul>
</td>
</tr>
</tbody>
</table>

### BurnTool-Jlink<a name="ZH-CN_TOPIC_0000002457440364"></a>

Jlink烧写界面如[图1](#zh-cn_topic_0000001906904645_fig12224550243)所示

**图 1**  Jlink烧写界面<a name="zh-cn_topic_0000001906904645_fig12224550243"></a>  
![](figures/Jlink烧写界面.png "Jlink烧写界面")

**表 1**  Jlink烧写界面说明

<a name="zh-cn_topic_0000001906904645_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001906904645_row8232019141213"><th class="cellrowborder" valign="top" width="13.66%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001906904645_p12351913126"><a name="zh-cn_topic_0000001906904645_p12351913126"></a><a name="zh-cn_topic_0000001906904645_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.33999999999999%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001906904645_p9232199124"><a name="zh-cn_topic_0000001906904645_p9232199124"></a><a name="zh-cn_topic_0000001906904645_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001906904645_row1623119111212"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906904645_p1723219201211"><a name="zh-cn_topic_0000001906904645_p1723219201211"></a><a name="zh-cn_topic_0000001906904645_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001906904645_ul15231719181215"></a><a name="zh-cn_topic_0000001906904645_ul15231719181215"></a><ul id="zh-cn_topic_0000001906904645_ul15231719181215"><li>Setting：<div class="p" id="zh-cn_topic_0000001906904645_p8924153174517"><a name="zh-cn_topic_0000001906904645_p8924153174517"></a><a name="zh-cn_topic_0000001906904645_p8924153174517"></a>包括以下菜单：<a name="zh-cn_topic_0000001906904645_ul1077410220134"></a><a name="zh-cn_topic_0000001906904645_ul1077410220134"></a><ul id="zh-cn_topic_0000001906904645_ul1077410220134"><li>Jlink Settings：设置Jlink执行文件路径。</li><li>Language：修改语言。</li></ul>
</div>
</li><li>Option：<div class="p" id="zh-cn_topic_0000001906904645_p381645954511"><a name="zh-cn_topic_0000001906904645_p381645954511"></a><a name="zh-cn_topic_0000001906904645_p381645954511"></a>包括以下菜单：<a name="zh-cn_topic_0000001906904645_ul1886910264194"></a><a name="zh-cn_topic_0000001906904645_ul1886910264194"></a><ul id="zh-cn_topic_0000001906904645_ul1886910264194"><li>Change Chip：修改产品。</li></ul>
</div>
</li><li>Help：<div class="p" id="zh-cn_topic_0000001906904645_p45421933465"><a name="zh-cn_topic_0000001906904645_p45421933465"></a><a name="zh-cn_topic_0000001906904645_p45421933465"></a>包括以下菜单：<a name="zh-cn_topic_0000001906904645_ul449165114915"></a><a name="zh-cn_topic_0000001906904645_ul449165114915"></a><ul id="zh-cn_topic_0000001906904645_ul449165114915"><li>About：显示版本信息。</li></ul>
</div>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906904645_row3237195120"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906904645_p2023219131213"><a name="zh-cn_topic_0000001906904645_p2023219131213"></a><a name="zh-cn_topic_0000001906904645_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001906904645_p17153174519450"><a name="zh-cn_topic_0000001906904645_p17153174519450"></a><a name="zh-cn_topic_0000001906904645_p17153174519450"></a>Select file：选择格式为fwpkg的烧写镜像。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906904645_row1723121921215"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906904645_p7232019151215"><a name="zh-cn_topic_0000001906904645_p7232019151215"></a><a name="zh-cn_topic_0000001906904645_p7232019151215"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001906904645_p19153145184516"><a name="zh-cn_topic_0000001906904645_p19153145184516"></a><a name="zh-cn_topic_0000001906904645_p19153145184516"></a>Start burn：按照表格选中信息依次烧写镜像。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906904645_row723919141213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906904645_p1623141971211"><a name="zh-cn_topic_0000001906904645_p1623141971211"></a><a name="zh-cn_topic_0000001906904645_p1623141971211"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001906904645_p858114453113"><a name="zh-cn_topic_0000001906904645_p858114453113"></a><a name="zh-cn_topic_0000001906904645_p858114453113"></a>镜像表格：显示可被烧写的镜像信息。各列含义如下。</p>
<a name="zh-cn_topic_0000001906904645_ul9925203813115"></a><a name="zh-cn_topic_0000001906904645_ul9925203813115"></a><ul id="zh-cn_topic_0000001906904645_ul9925203813115"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：烧写文件类型。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906904645_row19231319171216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906904645_p17231219121216"><a name="zh-cn_topic_0000001906904645_p17231219121216"></a><a name="zh-cn_topic_0000001906904645_p17231219121216"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001906904645_p15731542194514"><a name="zh-cn_topic_0000001906904645_p15731542194514"></a><a name="zh-cn_topic_0000001906904645_p15731542194514"></a>烧写进度。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906904645_row112481931213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001906904645_p1324219121220"><a name="zh-cn_topic_0000001906904645_p1324219121220"></a><a name="zh-cn_topic_0000001906904645_p1324219121220"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001906904645_p77481142134518"><a name="zh-cn_topic_0000001906904645_p77481142134518"></a><a name="zh-cn_topic_0000001906904645_p77481142134518"></a>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</p>
</td>
</tr>
</tbody>
</table>

### BurnTool-组播升级<a name="ZH-CN_TOPIC_0000002457600004"></a>

组播升级界面如[图1](#zh-cn_topic_0000001861042980_fig15454123811217)所示。

**图 1**  组播升级界面<a name="zh-cn_topic_0000001861042980_fig15454123811217"></a>  
![](figures/组播升级界面.png "组播升级界面")

**表 1**  组播升级界面说明

<a name="zh-cn_topic_0000001861042980_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001861042980_row8232019141213"><th class="cellrowborder" valign="top" width="16.42%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001861042980_p12351913126"><a name="zh-cn_topic_0000001861042980_p12351913126"></a><a name="zh-cn_topic_0000001861042980_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="83.58%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001861042980_p9232199124"><a name="zh-cn_topic_0000001861042980_p9232199124"></a><a name="zh-cn_topic_0000001861042980_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001861042980_row1623119111212"><td class="cellrowborder" valign="top" width="16.42%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001861042980_p1723219201211"><a name="zh-cn_topic_0000001861042980_p1723219201211"></a><a name="zh-cn_topic_0000001861042980_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="83.58%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001861042980_p71822018104514"><a name="zh-cn_topic_0000001861042980_p71822018104514"></a><a name="zh-cn_topic_0000001861042980_p71822018104514"></a>Network card：选择网卡。组播升级默认使用13456端口。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861042980_row3237195120"><td class="cellrowborder" valign="top" width="16.42%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001861042980_p2023219131213"><a name="zh-cn_topic_0000001861042980_p2023219131213"></a><a name="zh-cn_topic_0000001861042980_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="83.58%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001861042980_p3988172212452"><a name="zh-cn_topic_0000001861042980_p3988172212452"></a><a name="zh-cn_topic_0000001861042980_p3988172212452"></a>Select file：选择升级文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861042980_row1723121921215"><td class="cellrowborder" valign="top" width="16.42%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001861042980_p7232019151215"><a name="zh-cn_topic_0000001861042980_p7232019151215"></a><a name="zh-cn_topic_0000001861042980_p7232019151215"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="83.58%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001861042980_ul339161711819"></a><a name="zh-cn_topic_0000001861042980_ul339161711819"></a><ul id="zh-cn_topic_0000001861042980_ul339161711819"><li>Start：开始升级。</li><li>Stop：停止升级。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001861042980_row723919141213"><td class="cellrowborder" valign="top" width="16.42%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001861042980_p1623141971211"><a name="zh-cn_topic_0000001861042980_p1623141971211"></a><a name="zh-cn_topic_0000001861042980_p1623141971211"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="83.58%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001861042980_p9604154051915"><a name="zh-cn_topic_0000001861042980_p9604154051915"></a><a name="zh-cn_topic_0000001861042980_p9604154051915"></a>升级文件信息表。各列含义如下。</p>
<a name="zh-cn_topic_0000001861042980_ul1023719141210"></a><a name="zh-cn_topic_0000001861042980_ul1023719141210"></a><ul id="zh-cn_topic_0000001861042980_ul1023719141210"><li>Name：名称。</li><li>Path：路径。</li><li>Burn Addr：升级的起始地址。</li><li>Burn Size：升级的大小。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001861042980_row19231319171216"><td class="cellrowborder" valign="top" width="16.42%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001861042980_p17231219121216"><a name="zh-cn_topic_0000001861042980_p17231219121216"></a><a name="zh-cn_topic_0000001861042980_p17231219121216"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="83.58%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001861042980_p105151027174512"><a name="zh-cn_topic_0000001861042980_p105151027174512"></a><a name="zh-cn_topic_0000001861042980_p105151027174512"></a>升级进度。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861042980_row112481931213"><td class="cellrowborder" valign="top" width="16.42%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001861042980_p1324219121220"><a name="zh-cn_topic_0000001861042980_p1324219121220"></a><a name="zh-cn_topic_0000001861042980_p1324219121220"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="83.58%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001861042980_p14515102764517"><a name="zh-cn_topic_0000001861042980_p14515102764517"></a><a name="zh-cn_topic_0000001861042980_p14515102764517"></a>Package file send time：文件发送次数。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861042980_row824119151216"><td class="cellrowborder" valign="top" width="16.42%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001861042980_p1024719131211"><a name="zh-cn_topic_0000001861042980_p1024719131211"></a><a name="zh-cn_topic_0000001861042980_p1024719131211"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="83.58%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001861042980_p4516152717451"><a name="zh-cn_topic_0000001861042980_p4516152717451"></a><a name="zh-cn_topic_0000001861042980_p4516152717451"></a>Current packet No.：当前包的编号。</p>
</td>
</tr>
</tbody>
</table>

### BurnTool-OTA升级<a name="ZH-CN_TOPIC_0000002490639565"></a>

OTA升级界面如[图1](#zh-cn_topic_0000001938380988_fig9360446113611)所示

**图 1**  OTA升级界面示意图<a name="zh-cn_topic_0000001938380988_fig9360446113611"></a>  
![](figures/OTA升级界面示意图.png "OTA升级界面示意图")

**表 1**  Jlink烧写界面说明

<a name="zh-cn_topic_0000001938380988_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001938380988_row8232019141213"><th class="cellrowborder" valign="top" width="13.66%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001938380988_p12351913126"><a name="zh-cn_topic_0000001938380988_p12351913126"></a><a name="zh-cn_topic_0000001938380988_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.33999999999999%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001938380988_p9232199124"><a name="zh-cn_topic_0000001938380988_p9232199124"></a><a name="zh-cn_topic_0000001938380988_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001938380988_row1623119111212"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p1723219201211"><a name="zh-cn_topic_0000001938380988_p1723219201211"></a><a name="zh-cn_topic_0000001938380988_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul15231719181215"></a><a name="zh-cn_topic_0000001938380988_ul15231719181215"></a><ul id="zh-cn_topic_0000001938380988_ul15231719181215"><li>Option：<div class="p" id="zh-cn_topic_0000001938380988_p381645954511"><a name="zh-cn_topic_0000001938380988_p381645954511"></a><a name="zh-cn_topic_0000001938380988_p381645954511"></a>包括以下菜单：<a name="zh-cn_topic_0000001938380988_ul1886910264194"></a><a name="zh-cn_topic_0000001938380988_ul1886910264194"></a><ul id="zh-cn_topic_0000001938380988_ul1886910264194"><li>Change Chip：修改产品。</li><li>Language：修改语言。</li></ul>
</div>
</li><li>Help：<div class="p" id="zh-cn_topic_0000001938380988_p45421933465"><a name="zh-cn_topic_0000001938380988_p45421933465"></a><a name="zh-cn_topic_0000001938380988_p45421933465"></a>包括以下菜单：<a name="zh-cn_topic_0000001938380988_ul449165114915"></a><a name="zh-cn_topic_0000001938380988_ul449165114915"></a><ul id="zh-cn_topic_0000001938380988_ul449165114915"><li>About：显示版本信息。</li></ul>
</div>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row3237195120"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p2023219131213"><a name="zh-cn_topic_0000001938380988_p2023219131213"></a><a name="zh-cn_topic_0000001938380988_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul1231919191217"></a><a name="zh-cn_topic_0000001938380988_ul1231919191217"></a><ul id="zh-cn_topic_0000001938380988_ul1231919191217"><li>USB：显示所有的USB-HID设备。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row1723121921215"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p7232019151215"><a name="zh-cn_topic_0000001938380988_p7232019151215"></a><a name="zh-cn_topic_0000001938380988_p7232019151215"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul613819284312"></a><a name="zh-cn_topic_0000001938380988_ul613819284312"></a><ul id="zh-cn_topic_0000001938380988_ul613819284312"><li>Open：打开所选的USB设备。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row20975142974318"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p49753294437"><a name="zh-cn_topic_0000001938380988_p49753294437"></a><a name="zh-cn_topic_0000001938380988_p49753294437"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul159069338435"></a><a name="zh-cn_topic_0000001938380988_ul159069338435"></a><ul id="zh-cn_topic_0000001938380988_ul159069338435"><li>Address：Open时扫描设备设备地址，扫描到的设备添加其中。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row1244919287444"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p444917280440"><a name="zh-cn_topic_0000001938380988_p444917280440"></a><a name="zh-cn_topic_0000001938380988_p444917280440"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul17307123213442"></a><a name="zh-cn_topic_0000001938380988_ul17307123213442"></a><ul id="zh-cn_topic_0000001938380988_ul17307123213442"><li>Connect：连接设备。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row18390124874411"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p19390174824415"><a name="zh-cn_topic_0000001938380988_p19390174824415"></a><a name="zh-cn_topic_0000001938380988_p19390174824415"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul17987823104519"></a><a name="zh-cn_topic_0000001938380988_ul17987823104519"></a><ul id="zh-cn_topic_0000001938380988_ul17987823104519"><li>File：选择升级文件。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row163871658164519"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p19388165811459"><a name="zh-cn_topic_0000001938380988_p19388165811459"></a><a name="zh-cn_topic_0000001938380988_p19388165811459"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul3363171394620"></a><a name="zh-cn_topic_0000001938380988_ul3363171394620"></a><ul id="zh-cn_topic_0000001938380988_ul3363171394620"><li>Start：开始升级（已经开始时会变成Stop，点击中断升级）。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row723919141213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p1623141971211"><a name="zh-cn_topic_0000001938380988_p1623141971211"></a><a name="zh-cn_topic_0000001938380988_p1623141971211"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001938380988_p858114453113"><a name="zh-cn_topic_0000001938380988_p858114453113"></a><a name="zh-cn_topic_0000001938380988_p858114453113"></a>镜像表格：显示可被烧写的镜像信息。各列含义如下。</p>
<a name="zh-cn_topic_0000001938380988_ul9925203813115"></a><a name="zh-cn_topic_0000001938380988_ul9925203813115"></a><ul id="zh-cn_topic_0000001938380988_ul9925203813115"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：烧写文件类型。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row19231319171216"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p17231219121216"><a name="zh-cn_topic_0000001938380988_p17231219121216"></a><a name="zh-cn_topic_0000001938380988_p17231219121216"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul165671022164719"></a><a name="zh-cn_topic_0000001938380988_ul165671022164719"></a><ul id="zh-cn_topic_0000001938380988_ul165671022164719"><li>烧写进度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001938380988_row112481931213"><td class="cellrowborder" valign="top" width="13.66%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001938380988_p1324219121220"><a name="zh-cn_topic_0000001938380988_p1324219121220"></a><a name="zh-cn_topic_0000001938380988_p1324219121220"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="86.33999999999999%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001938380988_ul113511026488"></a><a name="zh-cn_topic_0000001938380988_ul113511026488"></a><ul id="zh-cn_topic_0000001938380988_ul113511026488"><li>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</li></ul>
</td>
</tr>
</tbody>
</table>

### BurnTool-TFTP<a name="ZH-CN_TOPIC_0000002490559641"></a>

TFTP烧写包括LUOFU、EMEI、XILING、TG0、TG1和TG2六种不同芯片，通过“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择所需要的芯片种类。LUOFU、EMEI、XILING和TG0界面请参见“[LUOFU、EMEI、XILING和TG0](LUOFU-EMEI-XILING和TG0.md#ZH-CN_TOPIC_0000002457440368)”章节，TG1和TG2请参见“[TG1和TG2](TG1和TG2.md#ZH-CN_TOPIC_0000002457600008)”章节。





#### LUOFU、EMEI、XILING和TG0<a name="ZH-CN_TOPIC_0000002457440368"></a>

LUOFU、EMEI、XILING和TG0界面如[图1](#zh-cn_topic_0000002078114633_fig2225228104614)所示。

**图 1**  LUOFU、EMEI、XILING和TG0烧写界面<a name="zh-cn_topic_0000002078114633_fig2225228104614"></a>  
![](figures/LUOFU-EMEI-XILING和TG0烧写界面.png "LUOFU-EMEI-XILING和TG0烧写界面")

**表 1**  LUOFU、EMEI、XILING和TG0烧写界面说明

<a name="zh-cn_topic_0000002078114633_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002078114633_row8232019141213"><th class="cellrowborder" valign="top" width="15.340000000000002%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000002078114633_p12351913126"><a name="zh-cn_topic_0000002078114633_p12351913126"></a><a name="zh-cn_topic_0000002078114633_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="84.66%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000002078114633_p9232199124"><a name="zh-cn_topic_0000002078114633_p9232199124"></a><a name="zh-cn_topic_0000002078114633_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002078114633_row1623119111212"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p1723219201211"><a name="zh-cn_topic_0000002078114633_p1723219201211"></a><a name="zh-cn_topic_0000002078114633_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><div class="p" id="zh-cn_topic_0000002078114633_p95233553245"><a name="zh-cn_topic_0000002078114633_p95233553245"></a><a name="zh-cn_topic_0000002078114633_p95233553245"></a>Option：<a name="zh-cn_topic_0000002078114633_ul1886910264194"></a><a name="zh-cn_topic_0000002078114633_ul1886910264194"></a><ul id="zh-cn_topic_0000002078114633_ul1886910264194"><li>Change Chip：修改产品。</li><li>Language：修改语言。</li></ul>
</div>
<div class="p" id="zh-cn_topic_0000002078114633_p1952875716248"><a name="zh-cn_topic_0000002078114633_p1952875716248"></a><a name="zh-cn_topic_0000002078114633_p1952875716248"></a>Help：<a name="zh-cn_topic_0000002078114633_ul449165114915"></a><a name="zh-cn_topic_0000002078114633_ul449165114915"></a><ul id="zh-cn_topic_0000002078114633_ul449165114915"><li>About：显示版本信息。</li></ul>
</div>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row3237195120"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p2023219131213"><a name="zh-cn_topic_0000002078114633_p2023219131213"></a><a name="zh-cn_topic_0000002078114633_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p55143537243"><a name="zh-cn_topic_0000002078114633_p55143537243"></a><a name="zh-cn_topic_0000002078114633_p55143537243"></a>COM：串口号列表，显示当前可用串口号。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row1723121921215"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p7232019151215"><a name="zh-cn_topic_0000002078114633_p7232019151215"></a><a name="zh-cn_topic_0000002078114633_p7232019151215"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p551525312246"><a name="zh-cn_topic_0000002078114633_p551525312246"></a><a name="zh-cn_topic_0000002078114633_p551525312246"></a>IP Adress：PC的IP地址。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row20975142974318"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p49753294437"><a name="zh-cn_topic_0000002078114633_p49753294437"></a><a name="zh-cn_topic_0000002078114633_p49753294437"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p1751525342418"><a name="zh-cn_topic_0000002078114633_p1751525342418"></a><a name="zh-cn_topic_0000002078114633_p1751525342418"></a>IP Config：点击打开配置板端需要的IP配置信息，配置界面请参见“<a href="板端IP配置界面.md#ZH-CN_TOPIC_0000002490639569">板端IP配置界面</a>”章节。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row1244919287444"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p444917280440"><a name="zh-cn_topic_0000002078114633_p444917280440"></a><a name="zh-cn_topic_0000002078114633_p444917280440"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p151518537242"><a name="zh-cn_topic_0000002078114633_p151518537242"></a><a name="zh-cn_topic_0000002078114633_p151518537242"></a>Erase config：点击打开擦除内容配置，配置界面请参见“<a href="擦除配置信息界面.md#ZH-CN_TOPIC_0000002490559645">擦除配置信息界面</a>”章节。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row18390124874411"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p19390174824415"><a name="zh-cn_topic_0000002078114633_p19390174824415"></a><a name="zh-cn_topic_0000002078114633_p19390174824415"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p751610530243"><a name="zh-cn_topic_0000002078114633_p751610530243"></a><a name="zh-cn_topic_0000002078114633_p751610530243"></a>Empty flash：用来设置是否为裸烧模式。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row163871658164519"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p19388165811459"><a name="zh-cn_topic_0000002078114633_p19388165811459"></a><a name="zh-cn_topic_0000002078114633_p19388165811459"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p14516353102413"><a name="zh-cn_topic_0000002078114633_p14516353102413"></a><a name="zh-cn_topic_0000002078114633_p14516353102413"></a>File：选择升级文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row05815493590"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p3348810906"><a name="zh-cn_topic_0000002078114633_p3348810906"></a><a name="zh-cn_topic_0000002078114633_p3348810906"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p1672011124261"><a name="zh-cn_topic_0000002078114633_p1672011124261"></a><a name="zh-cn_topic_0000002078114633_p1672011124261"></a>Start：开始升级。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row723919141213"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p1623141971211"><a name="zh-cn_topic_0000002078114633_p1623141971211"></a><a name="zh-cn_topic_0000002078114633_p1623141971211"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p858114453113"><a name="zh-cn_topic_0000002078114633_p858114453113"></a><a name="zh-cn_topic_0000002078114633_p858114453113"></a>镜像表格：显示可被烧写的镜像信息。各列含义如下。</p>
<a name="zh-cn_topic_0000002078114633_ul9925203813115"></a><a name="zh-cn_topic_0000002078114633_ul9925203813115"></a><ul id="zh-cn_topic_0000002078114633_ul9925203813115"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：烧写文件类型。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002078114633_row112481931213"><td class="cellrowborder" valign="top" width="15.340000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078114633_p1324219121220"><a name="zh-cn_topic_0000002078114633_p1324219121220"></a><a name="zh-cn_topic_0000002078114633_p1324219121220"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="84.66%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078114633_p55998270263"><a name="zh-cn_topic_0000002078114633_p55998270263"></a><a name="zh-cn_topic_0000002078114633_p55998270263"></a>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</p>
</td>
</tr>
</tbody>
</table>

#### TG1和TG2<a name="ZH-CN_TOPIC_0000002457600008"></a>

TG1和TG2界面如[图1](#zh-cn_topic_0000002041836936_fig785513197321)所示。

**图 1**  TG1和TG2烧写界面<a name="zh-cn_topic_0000002041836936_fig785513197321"></a>  
![](figures/TG1和TG2烧写界面.png "TG1和TG2烧写界面")

**表 1**  TG1和TG2烧写界面说明

<a name="zh-cn_topic_0000002041836936_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002041836936_row8232019141213"><th class="cellrowborder" valign="top" width="16.02%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000002041836936_p12351913126"><a name="zh-cn_topic_0000002041836936_p12351913126"></a><a name="zh-cn_topic_0000002041836936_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="83.98%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000002041836936_p9232199124"><a name="zh-cn_topic_0000002041836936_p9232199124"></a><a name="zh-cn_topic_0000002041836936_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002041836936_row1623119111212"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p1723219201211"><a name="zh-cn_topic_0000002041836936_p1723219201211"></a><a name="zh-cn_topic_0000002041836936_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><div class="p" id="zh-cn_topic_0000002041836936_p353955515262"><a name="zh-cn_topic_0000002041836936_p353955515262"></a><a name="zh-cn_topic_0000002041836936_p353955515262"></a>Option：<a name="zh-cn_topic_0000002041836936_ul1886910264194"></a><a name="zh-cn_topic_0000002041836936_ul1886910264194"></a><ul id="zh-cn_topic_0000002041836936_ul1886910264194"><li>Change Chip：修改产品。</li><li>Language：修改语言。</li></ul>
</div>
<div class="p" id="zh-cn_topic_0000002041836936_p367510577261"><a name="zh-cn_topic_0000002041836936_p367510577261"></a><a name="zh-cn_topic_0000002041836936_p367510577261"></a>Help：<a name="zh-cn_topic_0000002041836936_ul449165114915"></a><a name="zh-cn_topic_0000002041836936_ul449165114915"></a><ul id="zh-cn_topic_0000002041836936_ul449165114915"><li>About：显示版本信息。</li></ul>
</div>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row11752195134920"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p11571216104914"><a name="zh-cn_topic_0000002041836936_p11571216104914"></a><a name="zh-cn_topic_0000002041836936_p11571216104914"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><div class="p" id="zh-cn_topic_0000002041836936_p142923117270"><a name="zh-cn_topic_0000002041836936_p142923117270"></a><a name="zh-cn_topic_0000002041836936_p142923117270"></a>Type：设置bootroom的烧写方式。<a name="zh-cn_topic_0000002041836936_ul2934141415019"></a><a name="zh-cn_topic_0000002041836936_ul2934141415019"></a><ul id="zh-cn_topic_0000002041836936_ul2934141415019"><li>Serial：通过串口烧写。</li><li>USB：通过USB烧写。</li></ul>
</div>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row13785921145114"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p127851021165110"><a name="zh-cn_topic_0000002041836936_p127851021165110"></a><a name="zh-cn_topic_0000002041836936_p127851021165110"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p169564820270"><a name="zh-cn_topic_0000002041836936_p169564820270"></a><a name="zh-cn_topic_0000002041836936_p169564820270"></a>Vid：设备的Vendor ID；</p>
<p id="zh-cn_topic_0000002041836936_p199564816274"><a name="zh-cn_topic_0000002041836936_p199564816274"></a><a name="zh-cn_topic_0000002041836936_p199564816274"></a>Pid：设备的Product ID。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row3237195120"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p2023219131213"><a name="zh-cn_topic_0000002041836936_p2023219131213"></a><a name="zh-cn_topic_0000002041836936_p2023219131213"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p48022165279"><a name="zh-cn_topic_0000002041836936_p48022165279"></a><a name="zh-cn_topic_0000002041836936_p48022165279"></a>COM：串口号列表，显示当前可用串口号。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row1723121921215"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p7232019151215"><a name="zh-cn_topic_0000002041836936_p7232019151215"></a><a name="zh-cn_topic_0000002041836936_p7232019151215"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p480381682720"><a name="zh-cn_topic_0000002041836936_p480381682720"></a><a name="zh-cn_topic_0000002041836936_p480381682720"></a>IP Adress：PC的IP地址。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row20975142974318"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p1667142116532"><a name="zh-cn_topic_0000002041836936_p1667142116532"></a><a name="zh-cn_topic_0000002041836936_p1667142116532"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p1380310160275"><a name="zh-cn_topic_0000002041836936_p1380310160275"></a><a name="zh-cn_topic_0000002041836936_p1380310160275"></a>IP Config：点击打开配置板端需要的IP配置信息，配置界面请参见“<a href="板端IP配置界面.md#ZH-CN_TOPIC_0000002490639569">板端IP配置界面</a>”章节。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row1244919287444"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p444917280440"><a name="zh-cn_topic_0000002041836936_p444917280440"></a><a name="zh-cn_topic_0000002041836936_p444917280440"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p208031616172718"><a name="zh-cn_topic_0000002041836936_p208031616172718"></a><a name="zh-cn_topic_0000002041836936_p208031616172718"></a>Erase config：点击打开擦除内容配置，配置界面请参见“<a href="擦除配置信息界面.md#ZH-CN_TOPIC_0000002490559645">擦除配置信息界面</a>”章节。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row18390124874411"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p19390174824415"><a name="zh-cn_topic_0000002041836936_p19390174824415"></a><a name="zh-cn_topic_0000002041836936_p19390174824415"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p580411620270"><a name="zh-cn_topic_0000002041836936_p580411620270"></a><a name="zh-cn_topic_0000002041836936_p580411620270"></a>Empty flash：用来设置是否为裸烧模式。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row163871658164519"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p19388165811459"><a name="zh-cn_topic_0000002041836936_p19388165811459"></a><a name="zh-cn_topic_0000002041836936_p19388165811459"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p19804161614274"><a name="zh-cn_topic_0000002041836936_p19804161614274"></a><a name="zh-cn_topic_0000002041836936_p19804161614274"></a>File：选择升级文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row05815493590"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p3348810906"><a name="zh-cn_topic_0000002041836936_p3348810906"></a><a name="zh-cn_topic_0000002041836936_p3348810906"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p10805171610278"><a name="zh-cn_topic_0000002041836936_p10805171610278"></a><a name="zh-cn_topic_0000002041836936_p10805171610278"></a>Start：开始升级。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row723919141213"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p1623141971211"><a name="zh-cn_topic_0000002041836936_p1623141971211"></a><a name="zh-cn_topic_0000002041836936_p1623141971211"></a>11</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002041836936_p858114453113"><a name="zh-cn_topic_0000002041836936_p858114453113"></a><a name="zh-cn_topic_0000002041836936_p858114453113"></a>镜像表格：显示可被烧写的镜像信息。各列含义如下。</p>
<a name="zh-cn_topic_0000002041836936_ul9925203813115"></a><a name="zh-cn_topic_0000002041836936_ul9925203813115"></a><ul id="zh-cn_topic_0000002041836936_ul9925203813115"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：烧写文件类型。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002041836936_row112481931213"><td class="cellrowborder" valign="top" width="16.02%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002041836936_p1324219121220"><a name="zh-cn_topic_0000002041836936_p1324219121220"></a><a name="zh-cn_topic_0000002041836936_p1324219121220"></a>12</p>
</td>
<td class="cellrowborder" valign="top" width="83.98%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002041836936_ul113511026488"></a><a name="zh-cn_topic_0000002041836936_ul113511026488"></a><ul id="zh-cn_topic_0000002041836936_ul113511026488"><li>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</li></ul>
</td>
</tr>
</tbody>
</table>

#### 板端IP配置界面<a name="ZH-CN_TOPIC_0000002490639569"></a>

板侧IP配置界面如[图1](#zh-cn_topic_0000002042006080_fig15904118135410)所示。

**图 1**  板侧IP配置界面<a name="zh-cn_topic_0000002042006080_fig15904118135410"></a>  
![](figures/板侧IP配置界面.png "板侧IP配置界面")

**表 1**  板侧IP配置界面说明

<a name="zh-cn_topic_0000002042006080_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002042006080_row8232019141213"><th class="cellrowborder" valign="top" width="19.63%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000002042006080_p12351913126"><a name="zh-cn_topic_0000002042006080_p12351913126"></a><a name="zh-cn_topic_0000002042006080_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="80.36999999999999%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000002042006080_p9232199124"><a name="zh-cn_topic_0000002042006080_p9232199124"></a><a name="zh-cn_topic_0000002042006080_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002042006080_row1623119111212"><td class="cellrowborder" valign="top" width="19.63%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042006080_p1723219201211"><a name="zh-cn_topic_0000002042006080_p1723219201211"></a><a name="zh-cn_topic_0000002042006080_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="80.36999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042006080_p204671920293"><a name="zh-cn_topic_0000002042006080_p204671920293"></a><a name="zh-cn_topic_0000002042006080_p204671920293"></a>IP address：IP地址。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002042006080_row11752195134920"><td class="cellrowborder" valign="top" width="19.63%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042006080_p11571216104914"><a name="zh-cn_topic_0000002042006080_p11571216104914"></a><a name="zh-cn_topic_0000002042006080_p11571216104914"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="80.36999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042006080_p174671212919"><a name="zh-cn_topic_0000002042006080_p174671212919"></a><a name="zh-cn_topic_0000002042006080_p174671212919"></a>Subnet mask：子网掩码。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002042006080_row13785921145114"><td class="cellrowborder" valign="top" width="19.63%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042006080_p127851021165110"><a name="zh-cn_topic_0000002042006080_p127851021165110"></a><a name="zh-cn_topic_0000002042006080_p127851021165110"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="80.36999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042006080_p154673252920"><a name="zh-cn_topic_0000002042006080_p154673252920"></a><a name="zh-cn_topic_0000002042006080_p154673252920"></a>Gateway：网关。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002042006080_row3237195120"><td class="cellrowborder" valign="top" width="19.63%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042006080_p2023219131213"><a name="zh-cn_topic_0000002042006080_p2023219131213"></a><a name="zh-cn_topic_0000002042006080_p2023219131213"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="80.36999999999999%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042006080_p166241442910"><a name="zh-cn_topic_0000002042006080_p166241442910"></a><a name="zh-cn_topic_0000002042006080_p166241442910"></a>Save：保存配置；</p>
<p id="zh-cn_topic_0000002042006080_p10624641294"><a name="zh-cn_topic_0000002042006080_p10624641294"></a><a name="zh-cn_topic_0000002042006080_p10624641294"></a>Cancel：取消设置的配置。</p>
</td>
</tr>
</tbody>
</table>

#### 擦除配置信息界面<a name="ZH-CN_TOPIC_0000002490559645"></a>

擦除配置信息界面如[图1](#zh-cn_topic_0000002077967381_fig9899959015)所示。

**图 1**  擦除配置信息界面<a name="zh-cn_topic_0000002077967381_fig9899959015"></a>  
![](figures/擦除配置信息界面.png "擦除配置信息界面")

**表 1**  板侧IP配置界面说明

<a name="zh-cn_topic_0000002077967381_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002077967381_row8232019141213"><th class="cellrowborder" valign="top" width="20.51%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000002077967381_p12351913126"><a name="zh-cn_topic_0000002077967381_p12351913126"></a><a name="zh-cn_topic_0000002077967381_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="79.49000000000001%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000002077967381_p9232199124"><a name="zh-cn_topic_0000002077967381_p9232199124"></a><a name="zh-cn_topic_0000002077967381_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002077967381_row1623119111212"><td class="cellrowborder" valign="top" width="20.51%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002077967381_p1723219201211"><a name="zh-cn_topic_0000002077967381_p1723219201211"></a><a name="zh-cn_topic_0000002077967381_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="79.49000000000001%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002077967381_p1841112358290"><a name="zh-cn_topic_0000002077967381_p1841112358290"></a><a name="zh-cn_topic_0000002077967381_p1841112358290"></a>Er<span id="zh-cn_topic_0000002077967381_ph7547194916918"><a name="zh-cn_topic_0000002077967381_ph7547194916918"></a><a name="zh-cn_topic_0000002077967381_ph7547194916918"></a>a</span>se config：擦除配置项，设置擦除区间。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002077967381_row11752195134920"><td class="cellrowborder" valign="top" width="20.51%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002077967381_p11571216104914"><a name="zh-cn_topic_0000002077967381_p11571216104914"></a><a name="zh-cn_topic_0000002077967381_p11571216104914"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="79.49000000000001%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002077967381_p0413173515299"><a name="zh-cn_topic_0000002077967381_p0413173515299"></a><a name="zh-cn_topic_0000002077967381_p0413173515299"></a>OK：确认设置。</p>
</td>
</tr>
</tbody>
</table>

### BurnTool-MCU<a name="ZH-CN_TOPIC_0000002457440372"></a>



#### MCU烧写界面<a name="ZH-CN_TOPIC_0000002457600012"></a>

MCU烧写界面如[图1](#zh-cn_topic_0000002078345109_fig192225181012)所示。

**图 1**  烧写界面<a name="zh-cn_topic_0000002078345109_fig192225181012"></a>  
![](figures/烧写界面.png "烧写界面")

**表 1**  MCU烧写界面说明

<a name="zh-cn_topic_0000002078345109_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002078345109_row8232019141213"><th class="cellrowborder" valign="top" width="19.88%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000002078345109_p12351913126"><a name="zh-cn_topic_0000002078345109_p12351913126"></a><a name="zh-cn_topic_0000002078345109_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="80.12%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000002078345109_p9232199124"><a name="zh-cn_topic_0000002078345109_p9232199124"></a><a name="zh-cn_topic_0000002078345109_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002078345109_row1623119111212"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p1723219201211"><a name="zh-cn_topic_0000002078345109_p1723219201211"></a><a name="zh-cn_topic_0000002078345109_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><div class="p" id="zh-cn_topic_0000002078345109_p28484161104"><a name="zh-cn_topic_0000002078345109_p28484161104"></a><a name="zh-cn_topic_0000002078345109_p28484161104"></a>Setting：<a name="zh-cn_topic_0000002078345109_ul410516561901"></a><a name="zh-cn_topic_0000002078345109_ul410516561901"></a><ul id="zh-cn_topic_0000002078345109_ul410516561901"><li>Language：修改语言。</li></ul>
</div>
<div class="p" id="zh-cn_topic_0000002078345109_p38138280302"><a name="zh-cn_topic_0000002078345109_p38138280302"></a><a name="zh-cn_topic_0000002078345109_p38138280302"></a>Option：<a name="zh-cn_topic_0000002078345109_ul1886910264194"></a><a name="zh-cn_topic_0000002078345109_ul1886910264194"></a><ul id="zh-cn_topic_0000002078345109_ul1886910264194"><li>Change Chip：修改产品。</li></ul>
</div>
<div class="p" id="zh-cn_topic_0000002078345109_p462815308301"><a name="zh-cn_topic_0000002078345109_p462815308301"></a><a name="zh-cn_topic_0000002078345109_p462815308301"></a>Help：<a name="zh-cn_topic_0000002078345109_ul449165114915"></a><a name="zh-cn_topic_0000002078345109_ul449165114915"></a><ul id="zh-cn_topic_0000002078345109_ul449165114915"><li>About：显示版本信息。</li></ul>
</div>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row11752195134920"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p11571216104914"><a name="zh-cn_topic_0000002078345109_p11571216104914"></a><a name="zh-cn_topic_0000002078345109_p11571216104914"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p7221534173012"><a name="zh-cn_topic_0000002078345109_p7221534173012"></a><a name="zh-cn_topic_0000002078345109_p7221534173012"></a>Chip model：选择需要烧写的芯片。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row13785921145114"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p127851021165110"><a name="zh-cn_topic_0000002078345109_p127851021165110"></a><a name="zh-cn_topic_0000002078345109_p127851021165110"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p422253414303"><a name="zh-cn_topic_0000002078345109_p422253414303"></a><a name="zh-cn_topic_0000002078345109_p422253414303"></a>Transfer method：烧写方式。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row3237195120"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p2023219131213"><a name="zh-cn_topic_0000002078345109_p2023219131213"></a><a name="zh-cn_topic_0000002078345109_p2023219131213"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p1622263413011"><a name="zh-cn_topic_0000002078345109_p1622263413011"></a><a name="zh-cn_topic_0000002078345109_p1622263413011"></a>Connect：连接设备。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row1723121921215"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p7232019151215"><a name="zh-cn_topic_0000002078345109_p7232019151215"></a><a name="zh-cn_topic_0000002078345109_p7232019151215"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p11222123473013"><a name="zh-cn_topic_0000002078345109_p11222123473013"></a><a name="zh-cn_topic_0000002078345109_p11222123473013"></a>Param setting：NV参数配置，配置界面请参见“<a href="参数配置.md#ZH-CN_TOPIC_0000002490639573">参数配置</a>”章节。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row20975142974318"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p1667142116532"><a name="zh-cn_topic_0000002078345109_p1667142116532"></a><a name="zh-cn_topic_0000002078345109_p1667142116532"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p162225341307"><a name="zh-cn_topic_0000002078345109_p162225341307"></a><a name="zh-cn_topic_0000002078345109_p162225341307"></a>参数区：根据所选的Transfer method确定设置的参数。</p>
<p id="zh-cn_topic_0000002078345109_p92051461010"><a name="zh-cn_topic_0000002078345109_p92051461010"></a><a name="zh-cn_topic_0000002078345109_p92051461010"></a>当选择SWD和JTAG时参数为频率和调试设备，当选择CAN、UART（USB）、UART时参数为波特率，当选择I2C和SPI时参数为速率。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row1244919287444"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p444917280440"><a name="zh-cn_topic_0000002078345109_p444917280440"></a><a name="zh-cn_topic_0000002078345109_p444917280440"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p1223183413020"><a name="zh-cn_topic_0000002078345109_p1223183413020"></a><a name="zh-cn_topic_0000002078345109_p1223183413020"></a>Read back and verify after loader：加载后回读校验。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row18390124874411"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p19390174824415"><a name="zh-cn_topic_0000002078345109_p19390174824415"></a><a name="zh-cn_topic_0000002078345109_p19390174824415"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p8223203423017"><a name="zh-cn_topic_0000002078345109_p8223203423017"></a><a name="zh-cn_topic_0000002078345109_p8223203423017"></a>Run directly after loading：加载后直接运行。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row163871658164519"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p19388165811459"><a name="zh-cn_topic_0000002078345109_p19388165811459"></a><a name="zh-cn_topic_0000002078345109_p19388165811459"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p17223183473015"><a name="zh-cn_topic_0000002078345109_p17223183473015"></a><a name="zh-cn_topic_0000002078345109_p17223183473015"></a>Select file：选择文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row05815493590"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p3348810906"><a name="zh-cn_topic_0000002078345109_p3348810906"></a><a name="zh-cn_topic_0000002078345109_p3348810906"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p12224203463013"><a name="zh-cn_topic_0000002078345109_p12224203463013"></a><a name="zh-cn_topic_0000002078345109_p12224203463013"></a>Start burn：开始升级。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row149914306469"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p799203013462"><a name="zh-cn_topic_0000002078345109_p799203013462"></a><a name="zh-cn_topic_0000002078345109_p799203013462"></a><span id="zh-cn_topic_0000002078345109_ph962813117465"><a name="zh-cn_topic_0000002078345109_ph962813117465"></a><a name="zh-cn_topic_0000002078345109_ph962813117465"></a>11</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p10100153014462"><a name="zh-cn_topic_0000002078345109_p10100153014462"></a><a name="zh-cn_topic_0000002078345109_p10100153014462"></a><span id="zh-cn_topic_0000002078345109_ph13515324511"><a name="zh-cn_topic_0000002078345109_ph13515324511"></a><a name="zh-cn_topic_0000002078345109_ph13515324511"></a>Mutip</span><span id="zh-cn_topic_0000002078345109_ph1953412407511"><a name="zh-cn_topic_0000002078345109_ph1953412407511"></a><a name="zh-cn_topic_0000002078345109_ph1953412407511"></a>le</span><span id="zh-cn_topic_0000002078345109_ph1285375465115"><a name="zh-cn_topic_0000002078345109_ph1285375465115"></a><a name="zh-cn_topic_0000002078345109_ph1285375465115"></a> burn：工厂烧写。</span></p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row723919141213"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p1623141971211"><a name="zh-cn_topic_0000002078345109_p1623141971211"></a><a name="zh-cn_topic_0000002078345109_p1623141971211"></a>1<span id="zh-cn_topic_0000002078345109_ph1039816357467"><a name="zh-cn_topic_0000002078345109_ph1039816357467"></a><a name="zh-cn_topic_0000002078345109_ph1039816357467"></a>2</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p858114453113"><a name="zh-cn_topic_0000002078345109_p858114453113"></a><a name="zh-cn_topic_0000002078345109_p858114453113"></a>镜像表格：显示可被烧写的镜像信息。各列含义如下。</p>
<a name="zh-cn_topic_0000002078345109_ul9925203813115"></a><a name="zh-cn_topic_0000002078345109_ul9925203813115"></a><ul id="zh-cn_topic_0000002078345109_ul9925203813115"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：烧写文件类型。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row1544850152"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p12554353513"><a name="zh-cn_topic_0000002078345109_p12554353513"></a><a name="zh-cn_topic_0000002078345109_p12554353513"></a>1<span id="zh-cn_topic_0000002078345109_ph9256173712461"><a name="zh-cn_topic_0000002078345109_ph9256173712461"></a><a name="zh-cn_topic_0000002078345109_ph9256173712461"></a>3</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p6913153317313"><a name="zh-cn_topic_0000002078345109_p6913153317313"></a><a name="zh-cn_topic_0000002078345109_p6913153317313"></a>烧写进度。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row112481931213"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p1324219121220"><a name="zh-cn_topic_0000002078345109_p1324219121220"></a><a name="zh-cn_topic_0000002078345109_p1324219121220"></a>1<span id="zh-cn_topic_0000002078345109_ph66491738114619"><a name="zh-cn_topic_0000002078345109_ph66491738114619"></a><a name="zh-cn_topic_0000002078345109_ph66491738114619"></a>4</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p142391540163117"><a name="zh-cn_topic_0000002078345109_p142391540163117"></a><a name="zh-cn_topic_0000002078345109_p142391540163117"></a>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row17413571675"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p15410182017810"><a name="zh-cn_topic_0000002078345109_p15410182017810"></a><a name="zh-cn_topic_0000002078345109_p15410182017810"></a>1<span id="zh-cn_topic_0000002078345109_ph2475440174617"><a name="zh-cn_topic_0000002078345109_ph2475440174617"></a><a name="zh-cn_topic_0000002078345109_ph2475440174617"></a>5</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p14119124215313"><a name="zh-cn_topic_0000002078345109_p14119124215313"></a><a name="zh-cn_topic_0000002078345109_p14119124215313"></a>Select target：选择导出的文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row2715921281"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p18716021885"><a name="zh-cn_topic_0000002078345109_p18716021885"></a><a name="zh-cn_topic_0000002078345109_p18716021885"></a>1<span id="zh-cn_topic_0000002078345109_ph1359354215462"><a name="zh-cn_topic_0000002078345109_ph1359354215462"></a><a name="zh-cn_topic_0000002078345109_ph1359354215462"></a>6</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p1865774419316"><a name="zh-cn_topic_0000002078345109_p1865774419316"></a><a name="zh-cn_topic_0000002078345109_p1865774419316"></a>Addr：导出的地址或擦除地址。<span id="zh-cn_topic_0000002078345109_ph1456913494717"><a name="zh-cn_topic_0000002078345109_ph1456913494717"></a><a name="zh-cn_topic_0000002078345109_ph1456913494717"></a>输入内容为16进制</span><span id="zh-cn_topic_0000002078345109_ph554214994712"><a name="zh-cn_topic_0000002078345109_ph554214994712"></a><a name="zh-cn_topic_0000002078345109_ph554214994712"></a>。</span></p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row9699282810"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p146991486812"><a name="zh-cn_topic_0000002078345109_p146991486812"></a><a name="zh-cn_topic_0000002078345109_p146991486812"></a>1<span id="zh-cn_topic_0000002078345109_ph364824464614"><a name="zh-cn_topic_0000002078345109_ph364824464614"></a><a name="zh-cn_topic_0000002078345109_ph364824464614"></a>7</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p165834419313"><a name="zh-cn_topic_0000002078345109_p165834419313"></a><a name="zh-cn_topic_0000002078345109_p165834419313"></a>Size：导出长度或擦除长度。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row15677016171411"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p1677316201415"><a name="zh-cn_topic_0000002078345109_p1677316201415"></a><a name="zh-cn_topic_0000002078345109_p1677316201415"></a>1<span id="zh-cn_topic_0000002078345109_ph1552574616462"><a name="zh-cn_topic_0000002078345109_ph1552574616462"></a><a name="zh-cn_topic_0000002078345109_ph1552574616462"></a>8</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p765884473112"><a name="zh-cn_topic_0000002078345109_p765884473112"></a><a name="zh-cn_topic_0000002078345109_p765884473112"></a>Export：导出文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row119242011161413"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p1992415118149"><a name="zh-cn_topic_0000002078345109_p1992415118149"></a><a name="zh-cn_topic_0000002078345109_p1992415118149"></a>1<span id="zh-cn_topic_0000002078345109_ph129608486469"><a name="zh-cn_topic_0000002078345109_ph129608486469"></a><a name="zh-cn_topic_0000002078345109_ph129608486469"></a>9</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p86581444113113"><a name="zh-cn_topic_0000002078345109_p86581444113113"></a><a name="zh-cn_topic_0000002078345109_p86581444113113"></a>Erase：擦除文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002078345109_row1860997121414"><td class="cellrowborder" valign="top" width="19.88%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002078345109_p760916781412"><a name="zh-cn_topic_0000002078345109_p760916781412"></a><a name="zh-cn_topic_0000002078345109_p760916781412"></a><span id="zh-cn_topic_0000002078345109_ph83601451104614"><a name="zh-cn_topic_0000002078345109_ph83601451104614"></a><a name="zh-cn_topic_0000002078345109_ph83601451104614"></a>20</span></p>
</td>
<td class="cellrowborder" valign="top" width="80.12%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002078345109_p865814417317"><a name="zh-cn_topic_0000002078345109_p865814417317"></a><a name="zh-cn_topic_0000002078345109_p865814417317"></a>Erase All：全擦。</p>
</td>
</tr>
</tbody>
</table>

#### 参数配置<a name="ZH-CN_TOPIC_0000002490639573"></a>

NV参数配置如[图1](#zh-cn_topic_0000002042264342_fig028333616222)所示。

**图 1**  NV参数配置<a name="zh-cn_topic_0000002042264342_fig028333616222"></a>  
![](figures/NV参数配置.png "NV参数配置")

**表 1**  NV参数配置界面说明

<a name="zh-cn_topic_0000002042264342_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002042264342_row8232019141213"><th class="cellrowborder" valign="top" width="17.560000000000002%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000002042264342_p12351913126"><a name="zh-cn_topic_0000002042264342_p12351913126"></a><a name="zh-cn_topic_0000002042264342_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="82.44%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000002042264342_p9232199124"><a name="zh-cn_topic_0000002042264342_p9232199124"></a><a name="zh-cn_topic_0000002042264342_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002042264342_row1623119111212"><td class="cellrowborder" valign="top" width="17.560000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042264342_p1723219201211"><a name="zh-cn_topic_0000002042264342_p1723219201211"></a><a name="zh-cn_topic_0000002042264342_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="82.44%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042264342_p610017551328"><a name="zh-cn_topic_0000002042264342_p610017551328"></a><a name="zh-cn_topic_0000002042264342_p610017551328"></a>参数列表。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002042264342_row3237195120"><td class="cellrowborder" valign="top" width="17.560000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042264342_p2023219131213"><a name="zh-cn_topic_0000002042264342_p2023219131213"></a><a name="zh-cn_topic_0000002042264342_p2023219131213"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="82.44%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042264342_p17101055103213"><a name="zh-cn_topic_0000002042264342_p17101055103213"></a><a name="zh-cn_topic_0000002042264342_p17101055103213"></a>File：选择保存到的文件。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002042264342_row1723121921215"><td class="cellrowborder" valign="top" width="17.560000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042264342_p7232019151215"><a name="zh-cn_topic_0000002042264342_p7232019151215"></a><a name="zh-cn_topic_0000002042264342_p7232019151215"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="82.44%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042264342_p101011755103214"><a name="zh-cn_topic_0000002042264342_p101011755103214"></a><a name="zh-cn_topic_0000002042264342_p101011755103214"></a>Save：保存到所选文件中。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002042264342_row723919141213"><td class="cellrowborder" valign="top" width="17.560000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042264342_p1623141971211"><a name="zh-cn_topic_0000002042264342_p1623141971211"></a><a name="zh-cn_topic_0000002042264342_p1623141971211"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="82.44%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042264342_p210165563219"><a name="zh-cn_topic_0000002042264342_p210165563219"></a><a name="zh-cn_topic_0000002042264342_p210165563219"></a>Effective immediately after setting：设置后立即生效。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002042264342_row19231319171216"><td class="cellrowborder" valign="top" width="17.560000000000002%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002042264342_p17231219121216"><a name="zh-cn_topic_0000002042264342_p17231219121216"></a><a name="zh-cn_topic_0000002042264342_p17231219121216"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="82.44%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002042264342_p310215558325"><a name="zh-cn_topic_0000002042264342_p310215558325"></a><a name="zh-cn_topic_0000002042264342_p310215558325"></a>Read：读取参数；</p>
<p id="zh-cn_topic_0000002042264342_p16102455153219"><a name="zh-cn_topic_0000002042264342_p16102455153219"></a><a name="zh-cn_topic_0000002042264342_p16102455153219"></a>write：写入参数。</p>
</td>
</tr>
</tbody>
</table>

### BurnTool-USB<a name="ZH-CN_TOPIC_0000002490559649"></a>

USB升级界面如[图1](#zh-cn_topic_0000002310895974_fig67031058134814)所示。

**图 1**  USB升级界面<a name="zh-cn_topic_0000002310895974_fig67031058134814"></a>  
![](figures/USB升级界面.png "USB升级界面")

**表 1**  Dfu烧写界面说明

<a name="zh-cn_topic_0000002310895974_table1923619111210"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002310895974_row8232019141213"><th class="cellrowborder" valign="top" width="13.65%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000002310895974_p12351913126"><a name="zh-cn_topic_0000002310895974_p12351913126"></a><a name="zh-cn_topic_0000002310895974_p12351913126"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="86.35000000000001%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000002310895974_p9232199124"><a name="zh-cn_topic_0000002310895974_p9232199124"></a><a name="zh-cn_topic_0000002310895974_p9232199124"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002310895974_row1623119111212"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p1723219201211"><a name="zh-cn_topic_0000002310895974_p1723219201211"></a><a name="zh-cn_topic_0000002310895974_p1723219201211"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul179231849192920"></a><a name="zh-cn_topic_0000002310895974_ul179231849192920"></a><ul id="zh-cn_topic_0000002310895974_ul179231849192920"><li>Setting：包括以下菜单：<a name="zh-cn_topic_0000002310895974_ul1612815653017"></a><a name="zh-cn_topic_0000002310895974_ul1612815653017"></a><ul id="zh-cn_topic_0000002310895974_ul1612815653017"><li>USB Setting：设置USB配置信息。</li><li>Language：修改语言。</li></ul>
</li></ul>
<a name="zh-cn_topic_0000002310895974_ul15231719181215"></a><a name="zh-cn_topic_0000002310895974_ul15231719181215"></a><ul id="zh-cn_topic_0000002310895974_ul15231719181215"><li>Option：包括以下菜单：<a name="zh-cn_topic_0000002310895974_ul1886910264194"></a><a name="zh-cn_topic_0000002310895974_ul1886910264194"></a><ul id="zh-cn_topic_0000002310895974_ul1886910264194"><li>Change Chip：修改产品。</li></ul>
</li><li>Help：包括以下菜单：<a name="zh-cn_topic_0000002310895974_ul449165114915"></a><a name="zh-cn_topic_0000002310895974_ul449165114915"></a><ul id="zh-cn_topic_0000002310895974_ul449165114915"><li>About：显示版本信息。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row8226123835212"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p19226143818521"><a name="zh-cn_topic_0000002310895974_p19226143818521"></a><a name="zh-cn_topic_0000002310895974_p19226143818521"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul1626816283417"></a><a name="zh-cn_topic_0000002310895974_ul1626816283417"></a><ul id="zh-cn_topic_0000002310895974_ul1626816283417"><li>Vid：设备的Vendor ID。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row3237195120"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p2023219131213"><a name="zh-cn_topic_0000002310895974_p2023219131213"></a><a name="zh-cn_topic_0000002310895974_p2023219131213"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul1231919191217"></a><a name="zh-cn_topic_0000002310895974_ul1231919191217"></a><ul id="zh-cn_topic_0000002310895974_ul1231919191217"><li>Pid：设备的Product ID。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row723919141213"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p1623141971211"><a name="zh-cn_topic_0000002310895974_p1623141971211"></a><a name="zh-cn_topic_0000002310895974_p1623141971211"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul2719136359"></a><a name="zh-cn_topic_0000002310895974_ul2719136359"></a><ul id="zh-cn_topic_0000002310895974_ul2719136359"><li>Erase Mode：选择擦除模式。<a name="zh-cn_topic_0000002310895974_ul2711213143516"></a><a name="zh-cn_topic_0000002310895974_ul2711213143516"></a><ul id="zh-cn_topic_0000002310895974_ul2711213143516"><li>normal：按照固件包中的参数进行擦除操作。</li><li>erase all：第一个烧写项进行全片擦除，剩余烧写项不再进行擦除操作。</li><li>no erase：不进行擦除操作。注意：该方式需要保证flash为空片或已进行全片擦除。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row19231319171216"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p17231219121216"><a name="zh-cn_topic_0000002310895974_p17231219121216"></a><a name="zh-cn_topic_0000002310895974_p17231219121216"></a>5</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul153732715383"></a><a name="zh-cn_topic_0000002310895974_ul153732715383"></a><ul id="zh-cn_topic_0000002310895974_ul153732715383"><li>Select file：选择格式为fwpkg的烧写镜像，并显示烧写镜像路径。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row112481931213"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p1324219121220"><a name="zh-cn_topic_0000002310895974_p1324219121220"></a><a name="zh-cn_topic_0000002310895974_p1324219121220"></a>6</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul24751549153515"></a><a name="zh-cn_topic_0000002310895974_ul24751549153515"></a><ul id="zh-cn_topic_0000002310895974_ul24751549153515"><li>Start burn：按照表格选中信息依次烧写镜像。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row824119151216"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p1024719131211"><a name="zh-cn_topic_0000002310895974_p1024719131211"></a><a name="zh-cn_topic_0000002310895974_p1024719131211"></a>7</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000002310895974_p208311208366"><a name="zh-cn_topic_0000002310895974_p208311208366"></a><a name="zh-cn_topic_0000002310895974_p208311208366"></a>镜像表格：显示可被烧写的镜像信息。各列含义为：</p>
<a name="zh-cn_topic_0000002310895974_ul18831520113615"></a><a name="zh-cn_topic_0000002310895974_ul18831520113615"></a><ul id="zh-cn_topic_0000002310895974_ul18831520113615"><li>Name：名称。</li><li>Path：路径。</li><li>File Index：镜像在文件中的起始索引。</li><li>File Size：镜像大小。</li><li>Burn Addr：烧写的Flash起始地址。</li><li>Burn Size：擦除的Flash大小。</li><li>Type：通用类型，包括：<a name="zh-cn_topic_0000002310895974_ul148313204368"></a><a name="zh-cn_topic_0000002310895974_ul148313204368"></a><ul id="zh-cn_topic_0000002310895974_ul148313204368"><li>0：Loader。</li><li>1：一般镜像文件。</li><li>2：参数文件。</li><li>3：eFuse文件。</li></ul>
<a name="zh-cn_topic_0000002310895974_ul583420163619"></a><a name="zh-cn_topic_0000002310895974_ul583420163619"></a><ul id="zh-cn_topic_0000002310895974_ul583420163619"><li>32：fota文件。</li></ul>
</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row2024101919122"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p82411911120"><a name="zh-cn_topic_0000002310895974_p82411911120"></a><a name="zh-cn_topic_0000002310895974_p82411911120"></a>8</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul68661610184110"></a><a name="zh-cn_topic_0000002310895974_ul68661610184110"></a><ul id="zh-cn_topic_0000002310895974_ul68661610184110"><li>烧写进度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row2842044193219"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p14842124413213"><a name="zh-cn_topic_0000002310895974_p14842124413213"></a><a name="zh-cn_topic_0000002310895974_p14842124413213"></a>9</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul18661131513377"></a><a name="zh-cn_topic_0000002310895974_ul18661131513377"></a><ul id="zh-cn_topic_0000002310895974_ul18661131513377"><li>日志视图：显示烧写过程中单板上报的日志及工具打印的日志。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002310895974_row5572238203214"><td class="cellrowborder" valign="top" width="13.65%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000002310895974_p1257363817326"><a name="zh-cn_topic_0000002310895974_p1257363817326"></a><a name="zh-cn_topic_0000002310895974_p1257363817326"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="86.35000000000001%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000002310895974_ul1845617330340"></a><a name="zh-cn_topic_0000002310895974_ul1845617330340"></a><ul id="zh-cn_topic_0000002310895974_ul1845617330340"><li>Multiple burn：进入工厂烧写界面。</li></ul>
</td>
</tr>
</tbody>
</table>

### 工厂烧写<a name="ZH-CN_TOPIC_0000002457440376"></a>

工厂烧写功能用于大批量烧写场景。在打断之后根据表格中的选中顺序发送文件。工厂烧写界面如[图1](#zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_fig24712267)所示。

**图 1**  工厂烧写界面示意图<a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_fig24712267"></a>  
![](figures/工厂烧写界面示意图.png "工厂烧写界面示意图")

**表 1**  工厂烧写界面说明

<a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_table1435556181"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_row1835656183"><th class="cellrowborder" valign="top" width="17.77%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p115311511086"><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p115311511086"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p115311511086"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="82.23%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p5531145116817"><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p5531145116817"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p5531145116817"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_row1778202182511"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p1978218222513"><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p1978218222513"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p1978218222513"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_ul137862022513"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_ul137862022513"></a><ul id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_ul137862022513"><li>Connect all：连接所有串口。</li><li>Disconnect all：断开所有已打开的串口。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_row1235619611820"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p195316518818"><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p195316518818"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p195316518818"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_ul05676417267"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_ul05676417267"></a><ul id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_ul05676417267"><li>回显视图：显示单板烧写状态“Doing”、“Pass”、“Fail”、“Waiting”。</li><li>串口号列表：显示当前可用的串口号。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_row735616614819"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p15531251083"><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p15531251083"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p15531251083"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><p id="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p193431818246"><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p193431818246"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0281207084_p193431818246"></a>烧写结果统计：成功数，失败数，成功率，本次烧写时间。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001162441960_row7993754201618"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001162441960_p17993185418160"><a name="zh-cn_topic_0000001162441960_p17993185418160"></a><a name="zh-cn_topic_0000001162441960_p17993185418160"></a>4</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><div class="p" id="zh-cn_topic_0000001162441960_p1799395471615"><a name="zh-cn_topic_0000001162441960_p1799395471615"></a><a name="zh-cn_topic_0000001162441960_p1799395471615"></a>Setting：包括以下菜单<a name="zh-cn_topic_0000001162441960_ul1077410220134"></a><a name="zh-cn_topic_0000001162441960_ul1077410220134"></a><ul id="zh-cn_topic_0000001162441960_ul1077410220134"><li>Save config：包含以下菜单。</li><li>check COM：串口检查，根据单板返回的位置信息，把单板对应的串口排到界面对应位置，注意该功能需单板镜像支持。</li><li>Robotic Arm Com Setting：机械臂串口配置，配置后烧写单板后，会向选择的串口发送成功和失败信息。</li></ul>
</div>
</td>
</tr>
</tbody>
</table>

**图 2**  机械臂串口设置界面<a name="zh-cn_topic_0000001162441960_fig912992718270"></a>  
![](figures/机械臂串口设置界面.png "机械臂串口设置界面")

<a name="zh-cn_topic_0000001162441960_table149798213285"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001162441960_row1497972162819"><th class="cellrowborder" valign="top" width="17.77%" id="mcps1.1.3.1.1"><p id="zh-cn_topic_0000001162441960_p897932115284"><a name="zh-cn_topic_0000001162441960_p897932115284"></a><a name="zh-cn_topic_0000001162441960_p897932115284"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="82.23%" id="mcps1.1.3.1.2"><p id="zh-cn_topic_0000001162441960_p1097952112817"><a name="zh-cn_topic_0000001162441960_p1097952112817"></a><a name="zh-cn_topic_0000001162441960_p1097952112817"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001162441960_row179791521162817"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001162441960_p14979121162814"><a name="zh-cn_topic_0000001162441960_p14979121162814"></a><a name="zh-cn_topic_0000001162441960_p14979121162814"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.1.3.1.2 "><p id="zh-cn_topic_0000001162441960_p3158163315282"><a name="zh-cn_topic_0000001162441960_p3158163315282"></a><a name="zh-cn_topic_0000001162441960_p3158163315282"></a>选择是否启用机械臂串口，勾选之后，以下参数才可以配置。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001162441960_row1497902117288"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001162441960_p7979132116282"><a name="zh-cn_topic_0000001162441960_p7979132116282"></a><a name="zh-cn_topic_0000001162441960_p7979132116282"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.1.3.1.2 "><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0000001138051779_ul137862022513"></a><a name="zh-cn_topic_0000001162441960_zh-cn_topic_0000001138051779_ul137862022513"></a><ul id="zh-cn_topic_0000001162441960_zh-cn_topic_0000001138051779_ul137862022513"><li>COM：串口</li><li>Baud：波特率</li><li>Data Bit：数据位</li><li>Stop Bit：停止位</li><li>Parity：校验位</li><li>Flow ctrl：流控</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001162441960_row14979721142814"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.1.3.1.1 "><p id="zh-cn_topic_0000001162441960_p39791621172817"><a name="zh-cn_topic_0000001162441960_p39791621172817"></a><a name="zh-cn_topic_0000001162441960_p39791621172817"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.1.3.1.2 "><a name="zh-cn_topic_0000001162441960_ul3287204162911"></a><a name="zh-cn_topic_0000001162441960_ul3287204162911"></a><ul id="zh-cn_topic_0000001162441960_ul3287204162911"><li>Pass info：烧写成功发送的信息，输入格式为0x32或者2。</li><li>Fail info：烧写失败发送的信息，输入格式为0x33或者3。</li></ul>
</td>
</tr>
</tbody>
</table>

### 设置界面<a name="ZH-CN_TOPIC_0000002457600016"></a>

设置界面主要用于设置串口参数，设置界面如[图1](#zh-cn_topic_0000001161963482_fig392365342019)所示。

**图 1**  设置界面示意图<a name="zh-cn_topic_0000001161963482_fig392365342019"></a>  
![](figures/设置界面示意图.png "设置界面示意图")

**表 1**  设置界面说明

<a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_table1435556181"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_row1835656183"><th class="cellrowborder" valign="top" width="17.77%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p115311511086"><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p115311511086"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p115311511086"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="82.23%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p5531145116817"><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p5531145116817"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p5531145116817"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_row1778202182511"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p1978218222513"><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p1978218222513"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p1978218222513"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul137862022513"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul137862022513"></a><ul id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul137862022513"><li>Baud：波特率。各产品可支持的波特率范围不同，工具仅列出所有常用波特率，是否可正常使用以产品约束为准，一般波特率越高速度越快，但对硬件要求越高。</li><li>Data Bit：数据位。</li><li>Stop Bit：停止位。</li><li>Parity：校验位。</li><li>Flow ctrl：流控。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_row1235619611820"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p195316518818"><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p195316518818"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p195316518818"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul05676417267"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul05676417267"></a><ul id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul05676417267"><li>Package size：数据传输每包大小，一般只支持1024字节，除非产品有特殊支持，否则不应该修改。</li><li>Force Read Time：串口定时读时间间隔，表示串口两次接收的时间间隔至少为N ms，默认为勾选且时间间隔为10ms（在4.4版本之后，默认强制勾选且无法修改）。默认为勾选可以防止出现如下场景：<a name="zh-cn_topic_0000001161963482_ul121434109233"></a><a name="zh-cn_topic_0000001161963482_ul121434109233"></a><ul id="zh-cn_topic_0000001161963482_ul121434109233"><li>在某些PC环境下BurnTool无法正常使用。</li><li>在一拖多场景下CPU占用率过高。</li></ul>
</li><li>Switch baud rate after loader：在烧写完loader后切换所设置的波特率。loader在高波特率下无法烧写并且其他文件在此波特率下可以烧写时勾选其可以提升烧写速度。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_row829518303389"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p229616307382"><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p229616307382"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_p229616307382"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul12554334173812"></a><a name="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul12554334173812"></a><ul id="zh-cn_topic_0000001161963482_zh-cn_topic_0000001138051779_ul12554334173812"><li>Independent Burn：独立烧写。勾选后工厂界面所有串口将完全独立，不做整体流程控制，不计算总烧写时间，适用于夹具为单独烧写的工厂；不勾选则工厂界面所有串口会统筹管理，烧写完成后将一起判断夹具抬起操作。</li><li>Total num：工厂界面窗口总个数。</li><li>Num per line：工厂界面每行窗口个数。</li><li>Reopen Com Everytime：勾选后在工厂烧写界面每次烧写完成后，下次开始烧写之前会重新打开串口。</li><li>Reset after success：勾选后在工厂烧写界面每次烧写完成后，会重启单板。</li></ul>
</td>
</tr>
</tbody>
</table>

### 设置界面-3x<a name="ZH-CN_TOPIC_0000002490639577"></a>

设置界面主要用于设置串口参数，设置界面如[图1](#zh-cn_topic_0000001907283089_fig495215380385)所示。

**图 1**  设置界面示意图<a name="zh-cn_topic_0000001907283089_fig495215380385"></a>  
![](figures/设置界面示意图-2.png "设置界面示意图-2")

**表 1**  设置界面说明

<a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_table1435556181"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_row1835656183"><th class="cellrowborder" valign="top" width="11.91%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p115311511086"><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p115311511086"></a><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p115311511086"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="88.09%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p5531145116817"><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p5531145116817"></a><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p5531145116817"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_row1778202182511"><td class="cellrowborder" valign="top" width="11.91%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p1978218222513"><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p1978218222513"></a><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_p1978218222513"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="88.09%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_ul137862022513"></a><a name="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_ul137862022513"></a><ul id="zh-cn_topic_0000001907283089_zh-cn_topic_0000001138051779_ul137862022513"><li>Baud：波特率。默认为115200，各产品可支持的波特率范围不同，工具仅列出所有常用波特率，是否可正常使用以产品约束为准。</li><li>Data Bit：数据位。</li><li>Stop Bit：停止位。</li><li>Parity：校验位。</li><li>Flow ctrl：流控。</li><li>Package size：烧写时每一包的大小。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001907283089_row732424895812"><td class="cellrowborder" valign="top" width="11.91%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001907283089_p1232404855812"><a name="zh-cn_topic_0000001907283089_p1232404855812"></a><a name="zh-cn_topic_0000001907283089_p1232404855812"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="88.09%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001907283089_ul1773251165910"></a><a name="zh-cn_topic_0000001907283089_ul1773251165910"></a><ul id="zh-cn_topic_0000001907283089_ul1773251165910"><li>Total num：工厂界面窗口总个数（总个数范围1～32）。</li><li>Num per line：工厂界面每行窗口个数（每行窗口个数范围4～8）。</li><li>Reset after success：工厂烧写成功后是否重启单板（默认重启）。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001907283089_row1930111240476"><td class="cellrowborder" valign="top" width="11.91%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001907283089_p0302924114710"><a name="zh-cn_topic_0000001907283089_p0302924114710"></a><a name="zh-cn_topic_0000001907283089_p0302924114710"></a>3</p>
</td>
<td class="cellrowborder" valign="top" width="88.09%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001907283089_ul1124643110478"></a><a name="zh-cn_topic_0000001907283089_ul1124643110478"></a><ul id="zh-cn_topic_0000001907283089_ul1124643110478"><li>OK：确定设置，并关闭setting界面。</li><li>Cancel：取消修改，并关闭setting界面。</li></ul>
</td>
</tr>
</tbody>
</table>

### 选择Jlink执行程序界面<a name="ZH-CN_TOPIC_0000002490559653"></a>

通过“Setting”-“Jlink Settings”打开Jlink设置，用来配置Jlink执行程序路径，界面如[图1](#zh-cn_topic_0000001907005225_fig4811422716)所示。

**图 1**  选择Jlink执行程序界面<a name="zh-cn_topic_0000001907005225_fig4811422716"></a>  
![](figures/选择Jlink执行程序界面.png "选择Jlink执行程序界面")

**表 1**  选择JJlink执行程序界面说明

<a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_table1435556181"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_row1835656183"><th class="cellrowborder" valign="top" width="17.77%" id="mcps1.2.3.1.1"><p id="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p115311511086"><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p115311511086"></a><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p115311511086"></a>区域</p>
</th>
<th class="cellrowborder" valign="top" width="82.23%" id="mcps1.2.3.1.2"><p id="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p5531145116817"><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p5531145116817"></a><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p5531145116817"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_row1778202182511"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p1978218222513"><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p1978218222513"></a><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_p1978218222513"></a>1</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_ul137862022513"></a><a name="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_ul137862022513"></a><ul id="zh-cn_topic_0000001907005225_zh-cn_topic_0000001138051779_ul137862022513"><li>Jlink path：“...”选择Jlink执行程序所在的文件夹。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001907005225_row732424895812"><td class="cellrowborder" valign="top" width="17.77%" headers="mcps1.2.3.1.1 "><p id="zh-cn_topic_0000001907005225_p1232404855812"><a name="zh-cn_topic_0000001907005225_p1232404855812"></a><a name="zh-cn_topic_0000001907005225_p1232404855812"></a>2</p>
</td>
<td class="cellrowborder" valign="top" width="82.23%" headers="mcps1.2.3.1.2 "><a name="zh-cn_topic_0000001907005225_ul1773251165910"></a><a name="zh-cn_topic_0000001907005225_ul1773251165910"></a><ul id="zh-cn_topic_0000001907005225_ul1773251165910"><li>OK：确定修改。</li><li>Cancel：取消修改，按照上次所选执行。</li></ul>
</td>
</tr>
</tbody>
</table>

# 操作指南<a name="ZH-CN_TOPIC_0000002457440380"></a>
















## 手动烧写<a name="ZH-CN_TOPIC_0000002457600020"></a>







### 串口烧写<a name="ZH-CN_TOPIC_0000002490639581"></a>

1.  在BurnTool界面中单击“Select file”按钮，选择各产品编译生成的固件包，并单击“OK”。
2.  在表格中选中需要烧写的文件（请参考各产品文档中关于烧写的部分）。
3.  选择“Setting”→“Settings”，配置串口参数，默认配置如[图1](#zh-cn_topic_0000001860836886_fig323525813325)所示。

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >Force Read Time：定时读取的时间，以毫秒为单位。勾选时为定时读取串口，不勾选时为事件触发读取串口。适用于不勾选该选项无法正常烧录的场景。

    **图 1**  串口设置示例<a name="zh-cn_topic_0000001860836886_fig323525813325"></a>  
    ![](figures/串口设置示例.png "串口设置示例")

4.  选择目标串口号并单击“Connect”按钮（单击后“Connect”变为“Disconnect”），复位单板。打断后效果如[图2](#zh-cn_topic_0000001860836886_zh-cn_topic_0279549073_fig1957511242357)所示。

    **图 2**  打断效果示意图<a name="zh-cn_topic_0000001860836886_zh-cn_topic_0279549073_fig1957511242357"></a>  
    ![](figures/打断效果示意图.png "打断效果示意图")

5.  当界面显示字符串“CCC”时，单击“Send file”按钮。不同产品“CCC”上方的字符串可能不同。
6.  等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”。烧写完成效果如[图3](#zh-cn_topic_0000001860836886_zh-cn_topic_0279549073_fig11410377529)所示。

    **图 3**  烧写完成示意图<a name="zh-cn_topic_0000001860836886_zh-cn_topic_0279549073_fig11410377529"></a>  
    ![](figures/烧写完成示意图.png "烧写完成示意图")

>![](public_sys-resources/icon-note.gif) **说明：** 
>若镜像在服务器上，并多次出现烧写镜像失败的情况，请拷贝至本地烧写

### 3x协议串口烧写<a name="ZH-CN_TOPIC_0000002490559657"></a>

1.  参考[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)章节选择正确的芯片。
2.  在BurnTool界面的COM处选择串口。如[图1](#zh-cn_topic_0000002079275381_fig196045434581)所示

    **图 1**  选择串口<a name="zh-cn_topic_0000002079275381_fig196045434581"></a>  
    ![](figures/选择串口.png "选择串口")

3.  <a name="zh-cn_topic_0000002079275381_zh-cn_topic_0279549073_li6574112413510"></a>在BurnTool界面中单击“Select file”按钮，选择产品编译生成的固件包，并单击“打开”。
4.  <a name="zh-cn_topic_0000002079275381_zh-cn_topic_0279549073_li17418101543217"></a>在表格中选中需要烧写的文件。
5.  （可选）点击“Setting”→“Settings”，配置串口参数，默认配置如[图2](#zh-cn_topic_0000002079275381_fig1136320254399)所示。

    **图 2**  串口设置示例<a name="zh-cn_topic_0000002079275381_fig1136320254399"></a>  
    ![](figures/串口设置示例-3.png "串口设置示例-3")

6.  单击“Start burn”按钮（单击后“Start burn”变为“Stop burn”），出现如[图3](#zh-cn_topic_0000002079275381_fig143907620139)所示提示，复位单板。

    **图 3**  复位单板提示<a name="zh-cn_topic_0000002079275381_fig143907620139"></a>  
    ![](figures/复位单板提示.png "复位单板提示")

7.  等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”。烧写完成效果如[图4](#zh-cn_topic_0000002079275381_fig14610485390)所示。

    **图 4**  烧写完成示意图<a name="zh-cn_topic_0000002079275381_fig14610485390"></a>  
    ![](figures/烧写完成示意图-4.png "烧写完成示意图-4")

>![](public_sys-resources/icon-note.gif) **说明：** 
>若上次运行BurnTool工具时通过Setting-Save Config保存了当时配置（如[图5](#zh-cn_topic_0000002079275381_fig8192174211481)所示），在打开BurnTool时会询问是否使用上次配置进行烧写（如[图6](#zh-cn_topic_0000002079275381_fig911361811518)所示）。若选择“Yes”，则加载配置文件，可以酌情跳过[3](#zh-cn_topic_0000002079275381_zh-cn_topic_0279549073_li6574112413510)、[4](#zh-cn_topic_0000002079275381_zh-cn_topic_0279549073_li17418101543217)。若选择“No”，则不会加载配置文件。
>**图 5**  保存配置示意图<a name="zh-cn_topic_0000002079275381_fig8192174211481"></a>  
>![](figures/保存配置示意图.png "保存配置示意图")
>**图 6**  询问是否加载配置示意图<a name="zh-cn_topic_0000002079275381_fig911361811518"></a>  
>![](figures/询问是否加载配置示意图.png "询问是否加载配置示意图")

### DFU烧写<a name="ZH-CN_TOPIC_0000002457440384"></a>

1.  使用管理员权限打开程序（右键点击应用程序，点击以管理员身份运行，如[图1](#zh-cn_topic_0000001906956365_fig127414312457)所示）。

    **图 1**  以管理员身份运行示意图<a name="zh-cn_topic_0000001906956365_fig127414312457"></a>  
    ![](figures/以管理员身份运行示意图.png "以管理员身份运行示意图")

2.  参考“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择带DFU后缀的芯片，如“XXX-USB”。
3.  <a name="zh-cn_topic_0000001906956365_li637125023912"></a>选择烧写模式，如[图2](#zh-cn_topic_0000001906956365_fig1636825093917)所示，选择dfu升级模式。

    **图 2**  烧写模式选择示意图<a name="zh-cn_topic_0000001906956365_fig1636825093917"></a>  
    ![](figures/烧写模式选择示意图.png "烧写模式选择示意图")

4.  根据[3](#zh-cn_topic_0000001906956365_li637125023912)选择的模式选择设备或者填写设备信息。Dfu模式时选择设备信息如[图3](#zh-cn_topic_0000001906956365_fig196045434581)所示。Auto dfu和 Hid dfu模式时填写设备信息如[图4](#zh-cn_topic_0000001906956365_fig18275145418455)所示。

    **图 3**  选择USB设备<a name="zh-cn_topic_0000001906956365_fig196045434581"></a>  
    ![](figures/选择USB设备.png "选择USB设备")

    **图 4**  填写usb设备信息<a name="zh-cn_topic_0000001906956365_fig18275145418455"></a>  
    ![](figures/填写usb设备信息.png "填写usb设备信息")

5.  在BurnTool界面中单击“Select file”按钮，选择产品编译生成的固件包，并单击“打开”。
6.  在表格中选中需要烧写的文件。
7.  单击“Start burn”按钮（单击后“Start burn”变为“Stop burn”）。
8.  等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”。烧写完成效果如[图5](#zh-cn_topic_0000001906956365_fig10497621143610)所示。

    **图 5**  烧写完成示意图<a name="zh-cn_topic_0000001906956365_fig10497621143610"></a>  
    ![](figures/烧写完成示意图-5.png "烧写完成示意图-5")

    >![](public_sys-resources/icon-warning.gif) **警告：** 
    >在打印“All images burn successfully”之前请一定不要断电，否则单板将有概率异常。

### JLIINK烧写<a name="ZH-CN_TOPIC_0000002457600024"></a>

1.  参考“[选择Chip](zh-cn_topic_0000001351354740.md)”章节选择带Jlink后缀的芯片，如“XXX-Jlink”。
2.  在BurnTool界面中单击“Select file”按钮，选择产品编译生成的固件包，并单击“打开”。
3.  在表格中选中需要烧写的文件。
4.  单击“Start burn”按钮（单击后“Start burn”变为“Stop burn”）。
5.  等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”。烧写完成效果如[图1](#zh-cn_topic_0000001906901101_fig10142182714288)所示。

    **图 1**  烧写完成示意图<a name="zh-cn_topic_0000001906901101_fig10142182714288"></a>  
    ![](figures/烧写完成示意图-6.png "烧写完成示意图-6")

### TCP烧写<a name="ZH-CN_TOPIC_0000002490639585"></a>

1.  在BurnTool界面中单击“Select file”按钮，选择各产品编译生成的固件包，并单击“OK”。
2.  在表格中选中需要烧写的文件（请参考各产品文档中关于烧写的部分）。
3.  配置串口服务器的ip地址和端口，并单击“Connect”按钮（单击后“Connect”变为“Disconnect”），复位单板。打断后效果如[图1](#zh-cn_topic_0000002257271065_zh-cn_topic_0279549073_fig1957511242357)所示。

    **图 1**  打断效果示意图<a name="zh-cn_topic_0000002257271065_zh-cn_topic_0279549073_fig1957511242357"></a>  
    ![](figures/打断效果示意图-7.png "打断效果示意图-7")

4.  当界面显示字符串“CCC”时，单击“Send file”按钮。不同产品“CCC”上方的字符串可能不同。
5.  等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”。烧写完成效果如[图2](#zh-cn_topic_0000002257271065_zh-cn_topic_0279549073_fig11410377529)所示。

    **图 2**  烧写完成示意图<a name="zh-cn_topic_0000002257271065_zh-cn_topic_0279549073_fig11410377529"></a>  
    ![](figures/烧写完成示意图-8.png "烧写完成示意图-8")

### USB烧写<a name="ZH-CN_TOPIC_0000002490559661"></a>

1.  在BurnTool界面中正确填写USB设备的Vid和Pid信息，单击“Select file”按钮，如[图1](#zh-cn_topic_0000002311057342_fig174621210163718)所示，选择各产品编译生成的固件包，并单击“打开”。

    **图 1**  单击“Select file”按钮<a name="zh-cn_topic_0000002311057342_fig174621210163718"></a>  
    ![](figures/单击-Select-file-按钮.png "单击-Select-file-按钮")

2.  在表格中选中需要烧写的文件（请参考各产品文档中关于烧写的部分），如[图2](#zh-cn_topic_0000002311057342_fig4262172193911)所示。

    **图 2**  烧写文件表格<a name="zh-cn_topic_0000002311057342_fig4262172193911"></a>  
    ![](figures/烧写文件表格.png "烧写文件表格")

3.  单击“Start burn”按钮，待日志窗口出现“Reset the device...”如[图 等待单板复位](#zh-cn_topic_0000002311057342_fig1133854119489)所示，此时按下单板的复位键。工具等待单板复位超时默认为10s，如果超时时间内未检测到单板复位日志窗口会打印“Driver may not be installed. Open the device manager to confirm.No DFU capable USB device available.”，如[图 检测单板复位超时](#zh-cn_topic_0000002311057342_fig10735114165612)所示。

    **图 3**  等待单板复位<a name="zh-cn_topic_0000002311057342_fig1133854119489"></a>  
    ![](figures/等待单板复位.png "等待单板复位")

    **图 4**  检测单板复位超时<a name="zh-cn_topic_0000002311057342_fig10735114165612"></a>  
    ![](figures/检测单板复位超时.png "检测单板复位超时")

4.  等待传输完成后结束烧写，烧写完成会出现“All images burnt successfully”。烧写完成效果如[图 烧写完成示意图](#zh-cn_topic_0000002311057342_fig2320156175918)所示。

    **图 5**  烧写完成示意图<a name="zh-cn_topic_0000002311057342_fig2320156175918"></a>  
    ![](figures/烧写完成示意图-9.png "烧写完成示意图-9")

## 工厂烧写<a name="ZH-CN_TOPIC_0000002457440388"></a>

1.  在BurnTool界面中单击“Select file”按钮，选择各产品编译生成的固件包，并单击“OK”。
2.  在表格中选中需要烧写的文件。
3.  选择“Setting”→“Settings”，配置串口参数，默认配置如[图1](#zh-cn_topic_0000001162441958_zh-cn_topic_0281207485_fig12141552194715)所示。

    **图 1**  串口设置示例<a name="zh-cn_topic_0000001162441958_zh-cn_topic_0281207485_fig12141552194715"></a>  
    ![](figures/串口设置示例-10.png "串口设置示例-10")

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >Total num在研发测试中最大已压测个数为20，实际烧录最大个数上限理论不限制，一般与电脑性能、夹具、接线稳定性有关。

4.  单击“Multiple burn”按钮，打开工厂烧写窗口，若已有配置会自动读取。若无配置手动选择串口后，可以选择“Setting”→“Save config”生成配置。
5.  单击“Connect all”按钮，并复位所有单板。
6.  等待所有回显视图都显示绿色“PASS”或红色“Fail”。

    ![](figures/zh-cn_image_0000002100573750.png)

## 工厂烧写-金版校准和机械臂设置<a name="ZH-CN_TOPIC_0000002457600028"></a>

1.  在BurnTool界面中单击“Select file”按钮，选择各产品编译生成的固件包，并单击“OK”。
2.  在表格中选中需要烧写的文件。
3.  选择“Setting”→“Settings”，配置串口参数，默认配置如[图1](#zh-cn_topic_0000002409809722_zh-cn_topic_0281207485_fig12141552194715)所示。

    **图 1**  串口设置示例<a name="zh-cn_topic_0000002409809722_zh-cn_topic_0281207485_fig12141552194715"></a>  
    ![](figures/串口设置示例-11.png "串口设置示例-11")

    >![](public_sys-resources/icon-note.gif) **说明：** 
    >Total num在研发测试中最大已压测个数为20，实际烧录最大个数上限理论不限制，一般与电脑性能、夹具、接线稳定性有关。

4.  单击“Multiple burn”按钮，打开工厂烧写窗口，若已有配置会自动读取。若无配置手动选择串口后，可以选择“Setting”→“Save config”生成配置。
5.  可选步骤，如果需要使用串口检查功能，选择“Setting”，点击“Check COM”, 工具会根据单板返回的位置信息，把单板对应的串口排到界面对应位置，

    注意该功能需单板镜像支持。

6.  可选步骤，如果需要使用机械臂串口功能，选择“Setting”，点击“Robotic Arm Com Setting”,在弹出的界面配置串口信息，配置后烧写单板后，

    会向选择的串口发送成功和失败信息。

    **图 2**  机械臂串口设置界面<a name="zh-cn_topic_0000002409809722_fig12495195794117"></a>  
    ![](figures/机械臂串口设置界面-12.png "机械臂串口设置界面-12")

7.  单击“Connect all”按钮，并复位所有单板。
8.  等待所有回显视图都显示绿色“PASS”或红色“Fail”。

    ![](figures/zh-cn_image_0000002409969578.png)

## 命令行烧写<a name="ZH-CN_TOPIC_0000002490639589"></a>






### 串口烧写<a name="ZH-CN_TOPIC_0000002490559665"></a>

在Windows环境下，BurnTool.exe支持以命令行的方式调用，可用于集成到用户已有的工厂产线烧写程序中，调用命令如下：

```
BurnTool.exe params
```

命令之间用空格隔开，如果命令带有参数，命令与参数之间用冒号隔开，最简示例如下：

```
BurnTool.exe -com:1 -bin:C:\test_bin\xxx.fwpkg -signalbaud:921600 
```

BurnTool.exe烧写命令可以配置的params参数如[表1](#zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_table51147202142)所示。

**表 1**  BurnTool.exe烧写命令参数表

<a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_table51147202142"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row111472021414"><th class="cellrowborder" valign="top" width="19.16191619161916%" id="mcps1.2.4.1.1"><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1782320288143"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1782320288143"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1782320288143"></a>命令</p>
</th>
<th class="cellrowborder" valign="top" width="17.781778177817785%" id="mcps1.2.4.1.2"><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p4823202816141"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p4823202816141"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p4823202816141"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="63.056305630563045%" id="mcps1.2.4.1.3"><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p782372815142"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p782372815142"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p782372815142"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row4114220111417"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p6464935131411"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p6464935131411"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p6464935131411"></a>-com:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p146415352140"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p146415352140"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p146415352140"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p846410354145"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p846410354145"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p846410354145"></a>PC端的串口号（例如：1）。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row211482013145"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p10464135131419"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p10464135131419"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p10464135131419"></a>-bin:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p3464163511416"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p3464163511416"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p3464163511416"></a>path\xxx.bin</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p9464133571410"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p9464133571410"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p9464133571410"></a>固件包xxx.bin的绝对路径。固件包的名称和文件类型根据各产品实际情况可能有所不同。（路径不能存在空格字符）</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row2114162071419"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p146433513144"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p146433513144"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p146433513144"></a>-signalbaud:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p19464193571410"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p19464193571410"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p19464193571410"></a>115200</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p54641835181410"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p54641835181410"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p54641835181410"></a>RomBoot下传输固件包时的串口波特率，默认为115200bit/s。建议根据硬件支持情况，配置成921600bit/s或更高波特率，以提升烧写效率。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row2646161518281"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1564761512282"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1564761512282"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1564761512282"></a>-burninterval:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p12647715112818"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p12647715112818"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p12647715112818"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p86472156282"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p86472156282"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p86472156282"></a>使用xms间隔发送打断报文，常用于快速启动场景。不包含此参数时，间隔则为10ms。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row1715818567399"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p51584560397"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p51584560397"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p51584560397"></a>-forceread:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p915875623915"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p915875623915"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p915875623915"></a>10</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p17683185835817"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p17683185835817"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p17683185835817"></a>包含此参数表示打开串口定时读功能，读数据间隔为10ms。</p>
<p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p6501124013157"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p6501124013157"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p6501124013157"></a>一般无需打开，在如下场景可考虑打开：</p>
<a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_ul54691647111514"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_ul54691647111514"></a><ul id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_ul54691647111514"><li>在某些PC环境下BurnTool无法正常使用。</li><li>在一拖多场景下CPU占用率过高。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row164607487544"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p16460174814546"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p16460174814546"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p16460174814546"></a>-erasemode:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p346034875416"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p346034875416"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p346034875416"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p57861027194111"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p57861027194111"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p57861027194111"></a>擦除模式。其中：</p>
<a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_ul209361847134110"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_ul209361847134110"></a><ul id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_ul209361847134110"><li>0：正常擦除</li><li>1：全片擦除</li><li>2：不擦除</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row114172595516"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p13410258557"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p13410258557"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p13410258557"></a>-timeout:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p74114253559"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p74114253559"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p74114253559"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p134162513558"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p134162513558"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p134162513558"></a>打断的超时时间，单位ms。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row684720710565"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1484718711568"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1484718711568"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1484718711568"></a>-console</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p88479725614"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p88479725614"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p88479725614"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p284777145614"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p284777145614"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p284777145614"></a>使用标准输入输出，为重定向做准备。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row22810183011"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p122121053012"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p122121053012"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p122121053012"></a>-clearlog</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p7217100308"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p7217100308"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p7217100308"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p132101073010"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p132101073010"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p132101073010"></a>屏蔽单板打印的日志。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row1349413213114"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p174941321818"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p174941321818"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p174941321818"></a>-onlyeraseall</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1494221212"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1494221212"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1494221212"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p149452120110"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p149452120110"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p149452120110"></a>仅进行全片擦除</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row596472420110"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p19964132412117"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p19964132412117"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p19964132412117"></a>-onlyburn:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1696419248120"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1696419248120"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p1696419248120"></a>name</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p7964152410112"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p7964152410112"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p7964152410112"></a>指定烧写对应名字的文件，可重复传参，效果累加。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_row778594311418"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p17861143101412"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p17861143101412"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p17861143101412"></a>-reset</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p878694313143"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p878694313143"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p878694313143"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p87869435143"><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p87869435143"></a><a name="zh-cn_topic_0000001906960121_zh-cn_topic_0279549078_p87869435143"></a>烧写完成后自动重启设备。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_row391712289530"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_p169181028125315"><a name="zh-cn_topic_0000001906960121_p169181028125315"></a><a name="zh-cn_topic_0000001906960121_p169181028125315"></a>-packagesize:</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_p69181628165310"><a name="zh-cn_topic_0000001906960121_p69181628165310"></a><a name="zh-cn_topic_0000001906960121_p69181628165310"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_p0918172819535"><a name="zh-cn_topic_0000001906960121_p0918172819535"></a><a name="zh-cn_topic_0000001906960121_p0918172819535"></a>每次传输的包大小，当前支持1024，2048，4096，8192</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906960121_row5728175013533"><td class="cellrowborder" valign="top" width="19.16191619161916%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906960121_p16728450185313"><a name="zh-cn_topic_0000001906960121_p16728450185313"></a><a name="zh-cn_topic_0000001906960121_p16728450185313"></a>-switchafterloader</p>
</td>
<td class="cellrowborder" valign="top" width="17.781778177817785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906960121_p7728450105310"><a name="zh-cn_topic_0000001906960121_p7728450105310"></a><a name="zh-cn_topic_0000001906960121_p7728450105310"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="63.056305630563045%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906960121_p97283501536"><a name="zh-cn_topic_0000001906960121_p97283501536"></a><a name="zh-cn_topic_0000001906960121_p97283501536"></a>在加载loader完成后再切换波特率。</p>
</td>
</tr>
</tbody>
</table>

**其他典型场景<a name="zh-cn_topic_0000001906960121_section173263145463"></a>**

-   如果需要使用标准输入输出获取烧写过程的打印，命令如下：

    ```
    BurnTool.exe -com:1 -bin:C:\test_bin\xxx.fwpkg -signalbaud:921600 -console
    ```

-   如果需要指定烧写一个烧录包中的其中两个bin文件，命令如下：

    ```
    BurnTool.exe -com:1 -bin:C:\test_bin\xxx.fwpkg -signalbaud:921600 -onlyburn:a.bin -onlyburn:b.bin
    ```

-   如果需要使用全片擦除且烧写完之后自动复位单板，命令如下：

    ```
    BurnTool.exe -com:1 -bin:C:\test_bin\xxx.fwpkg -signalbaud:921600 -erasemode:1 -reset
    ```

### 3x协议烧写<a name="ZH-CN_TOPIC_0000002457440392"></a>

>![](public_sys-resources/icon-note.gif) **说明：** 
>命令行烧写需在安装路径下打开Windows命令行程序。

BurnTool.exe支持不打开界面，直接通过命令行进行参数设置与工具启动调度并烧写，可用于集成到用户已有的工厂产线烧写程序中，调用命令如下：

```
BurnTool.exe params
```

命令之间用空格隔开，如果命令带有参数，命令与参数之间用冒号隔开，最简示例如下：

```
BurnTool.exe -com:1 -bin:C:\test_bin\xxx.fwpkg -signalbaud:115200 -3x
```

BurnTool.exe烧写命令可以配置的params参数如[表1](#zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_table51147202142)所示

**表 1**  BurnTool.exe烧写命令参数表

<a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_table51147202142"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_row111472021414"><th class="cellrowborder" valign="top" width="13.72137213721372%" id="mcps1.2.4.1.1"><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1782320288143"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1782320288143"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1782320288143"></a>命令</p>
</th>
<th class="cellrowborder" valign="top" width="15.001500150015001%" id="mcps1.2.4.1.2"><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p4823202816141"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p4823202816141"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p4823202816141"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="71.27712771277128%" id="mcps1.2.4.1.3"><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p782372815142"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p782372815142"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p782372815142"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_row4114220111417"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p6464935131411"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p6464935131411"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p6464935131411"></a>-com:</p>
</td>
<td class="cellrowborder" valign="top" width="15.001500150015001%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p146415352140"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p146415352140"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p146415352140"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="71.27712771277128%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p846410354145"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p846410354145"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p846410354145"></a>PC端的串口号。</p>
<div class="note" id="zh-cn_topic_0000001861320450_note18627105425112"><a name="zh-cn_topic_0000001861320450_note18627105425112"></a><a name="zh-cn_topic_0000001861320450_note18627105425112"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861320450_p8557194312515"><a name="zh-cn_topic_0000001861320450_p8557194312515"></a><a name="zh-cn_topic_0000001861320450_p8557194312515"></a>参数为10进制数字。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_row211482013145"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p10464135131419"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p10464135131419"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p10464135131419"></a>-bin:</p>
</td>
<td class="cellrowborder" valign="top" width="15.001500150015001%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p3464163511416"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p3464163511416"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p3464163511416"></a>path\xxx.fwpkg</p>
</td>
<td class="cellrowborder" valign="top" width="71.27712771277128%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p9464133571410"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p9464133571410"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p9464133571410"></a>固件包xxx.fwpkg的绝对路径。固件包的名称和文件类型根据各产品实际情况可能有所不同。</p>
<div class="note" id="zh-cn_topic_0000001861320450_zh-cn_topic_0279615088_note11987903"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279615088_note11987903"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279615088_note11987903"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861320450_p4141645658"><a name="zh-cn_topic_0000001861320450_p4141645658"></a><a name="zh-cn_topic_0000001861320450_p4141645658"></a>路径不能包含空格字符。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_row2114162071419"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p146433513144"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p146433513144"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p146433513144"></a>-signalbaud:</p>
</td>
<td class="cellrowborder" valign="top" width="15.001500150015001%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p19464193571410"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p19464193571410"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p19464193571410"></a>115200</p>
</td>
<td class="cellrowborder" valign="top" width="71.27712771277128%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p54641835181410"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p54641835181410"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p54641835181410"></a>传输固件包时的串口波特率，默认为115200bit/s。</p>
<div class="note" id="zh-cn_topic_0000001861320450_note993072585219"><a name="zh-cn_topic_0000001861320450_note993072585219"></a><a name="zh-cn_topic_0000001861320450_note993072585219"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861320450_p34064714513"><a name="zh-cn_topic_0000001861320450_p34064714513"></a><a name="zh-cn_topic_0000001861320450_p34064714513"></a>参数为10进制数字。</p>
<p id="zh-cn_topic_0000001861320450_p1248553118143"><a name="zh-cn_topic_0000001861320450_p1248553118143"></a><a name="zh-cn_topic_0000001861320450_p1248553118143"></a>建议根据产品形态，硬件支持情况，实际使用情况设置合适的波特率。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_row2646161518281"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1564761512282"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1564761512282"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1564761512282"></a>-3x</p>
</td>
<td class="cellrowborder" valign="top" width="15.001500150015001%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p12647715112818"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p12647715112818"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p12647715112818"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="71.27712771277128%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p86472156282"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p86472156282"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p86472156282"></a>按照3x协议烧写。选择3x则不能选择dfu。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_row684720710565"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1484718711568"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1484718711568"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p1484718711568"></a>-console</p>
</td>
<td class="cellrowborder" valign="top" width="15.001500150015001%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p88479725614"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p88479725614"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p88479725614"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="71.27712771277128%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p284777145614"><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p284777145614"></a><a name="zh-cn_topic_0000001861320450_zh-cn_topic_0279549078_p284777145614"></a>使用标准输入输出，为重定向做准备。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861320450_row5244655903"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861320450_p62448551203"><a name="zh-cn_topic_0000001861320450_p62448551203"></a><a name="zh-cn_topic_0000001861320450_p62448551203"></a>-timeout:</p>
</td>
<td class="cellrowborder" valign="top" width="15.001500150015001%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861320450_p124405514019"><a name="zh-cn_topic_0000001861320450_p124405514019"></a><a name="zh-cn_topic_0000001861320450_p124405514019"></a>30000</p>
</td>
<td class="cellrowborder" valign="top" width="71.27712771277128%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861320450_p1324475519020"><a name="zh-cn_topic_0000001861320450_p1324475519020"></a><a name="zh-cn_topic_0000001861320450_p1324475519020"></a>烧写ssb文件握手超时时间，默认为30000ms。</p>
<div class="note" id="zh-cn_topic_0000001861320450_note92266241721"><a name="zh-cn_topic_0000001861320450_note92266241721"></a><a name="zh-cn_topic_0000001861320450_note92266241721"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861320450_p5227192410210"><a name="zh-cn_topic_0000001861320450_p5227192410210"></a><a name="zh-cn_topic_0000001861320450_p5227192410210"></a>参数为10进制数字，单位：ms。</p>
</div></div>
</td>
</tr>
</tbody>
</table>

**其他典型场景<a name="zh-cn_topic_0000001861320450_section173263145463"></a>**

如果需要使用标准输入输出获取烧写过程的打印，命令如下：

```
BurnTool.exe -3x -com:1 -bin:C:\test_bin\xxx.fwpkg -signalbaud:115200 -console
```

### DFU烧写<a name="ZH-CN_TOPIC_0000002457600032"></a>

>![](public_sys-resources/icon-note.gif) **说明：** 
>命令行烧写需在安装路径下打开Windows命令行程序。

BurnTool.exe支持不打开界面，直接通过命令行进行参数设置与工具启动调度并烧写，可用于集成到用户已有的工厂产线烧写程序中。需在管理员权限下执行命令。调用命令如下：

```
BurnTool.exe params
```

使用C++代码管理员权限调用示例如下：

```
#include <windows.h>
int main(int argc, char *argv[])
{
    char cmd[] = "D:\\BurnTool\\BurnTool.exe";
    ShellExecuteA(NULL, "runas", cmd, "-dfu -vid:0x01 -pid:0x01 -usage:0x01 -usagepage:0x01 -bin:C:\test_bin\xxx.fwpkg -console", NULL, SW_NORMAL);
    return 0;
}
```

命令之间用空格隔开，如果命令带有参数，命令与参数之间用冒号隔开，最简示例如下：

```
BurnTool.exe -dfu -pid:0x01 -vid:0x01 -usage:0x01 -usagepage:0x01 -bin:C:\test_bin\xxx.fwpkg
```

BurnTool.exe dfu模式烧写命令可以配置的params参数如[表1](#zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_table51147202142)所示

**表 1**  BurnTool.exe dfu模式烧写命令参数表

<a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_table51147202142"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_row111472021414"><th class="cellrowborder" valign="top" width="16.071607160716074%" id="mcps1.2.4.1.1"><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1782320288143"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1782320288143"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1782320288143"></a>命令</p>
</th>
<th class="cellrowborder" valign="top" width="18.971897189718973%" id="mcps1.2.4.1.2"><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p4823202816141"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p4823202816141"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p4823202816141"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="64.95649564956494%" id="mcps1.2.4.1.3"><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p782372815142"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p782372815142"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p782372815142"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_row4114220111417"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_p21061752165315"><a name="zh-cn_topic_0000001906880417_p21061752165315"></a><a name="zh-cn_topic_0000001906880417_p21061752165315"></a>-dfu</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p146415352140"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p146415352140"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p146415352140"></a>-</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_p35265717538"><a name="zh-cn_topic_0000001906880417_p35265717538"></a><a name="zh-cn_topic_0000001906880417_p35265717538"></a>hid状态下dfu烧写模式。和-autodfu，-hiddfu互斥。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_row36221954111716"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_p1187415222489"><a name="zh-cn_topic_0000001906880417_p1187415222489"></a><a name="zh-cn_topic_0000001906880417_p1187415222489"></a>-autodfu</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_p16874152219484"><a name="zh-cn_topic_0000001906880417_p16874152219484"></a><a name="zh-cn_topic_0000001906880417_p16874152219484"></a>-</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_p88741422134814"><a name="zh-cn_topic_0000001906880417_p88741422134814"></a><a name="zh-cn_topic_0000001906880417_p88741422134814"></a>dfu状态下直接烧写模式。和-dfu, -hiddfu互斥。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_row101031547012"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_p2010314541005"><a name="zh-cn_topic_0000001906880417_p2010314541005"></a><a name="zh-cn_topic_0000001906880417_p2010314541005"></a>-hiddfu</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_p41031954908"><a name="zh-cn_topic_0000001906880417_p41031954908"></a><a name="zh-cn_topic_0000001906880417_p41031954908"></a>-</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_p8103654802"><a name="zh-cn_topic_0000001906880417_p8103654802"></a><a name="zh-cn_topic_0000001906880417_p8103654802"></a>hid状态下直接进行usb烧写。和-autodfu，-dfu互斥。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_row211482013145"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p10464135131419"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p10464135131419"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p10464135131419"></a>-bin:</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p3464163511416"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p3464163511416"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p3464163511416"></a>path\xxx.fwpkg</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p9464133571410"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p9464133571410"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p9464133571410"></a>固件包xxx.fwpkg的绝对路径。固件包的名称和文件类型根据各产品实际情况可能有所不同。</p>
<div class="note" id="zh-cn_topic_0000001906880417_zh-cn_topic_0279615088_note11987903"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279615088_note11987903"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279615088_note11987903"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001906880417_p4141645658"><a name="zh-cn_topic_0000001906880417_p4141645658"></a><a name="zh-cn_topic_0000001906880417_p4141645658"></a>路径不能包含空格字符。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_row2114162071419"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p146433513144"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p146433513144"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p146433513144"></a>-pid:</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p19464193571410"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p19464193571410"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p19464193571410"></a>0x...</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p54641835181410"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p54641835181410"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p54641835181410"></a>待烧写设备的pid。</p>
<div class="note" id="zh-cn_topic_0000001906880417_note993072585219"><a name="zh-cn_topic_0000001906880417_note993072585219"></a><a name="zh-cn_topic_0000001906880417_note993072585219"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001906880417_p34064714513"><a name="zh-cn_topic_0000001906880417_p34064714513"></a><a name="zh-cn_topic_0000001906880417_p34064714513"></a>参数为16进制数字。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_row2646161518281"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1564761512282"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1564761512282"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1564761512282"></a>-vid：</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p12647715112818"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p12647715112818"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p12647715112818"></a>0x...</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_p1092351313560"><a name="zh-cn_topic_0000001906880417_p1092351313560"></a><a name="zh-cn_topic_0000001906880417_p1092351313560"></a>待烧写设备的vid。</p>
<div class="note" id="zh-cn_topic_0000001906880417_note720952155617"><a name="zh-cn_topic_0000001906880417_note720952155617"></a><a name="zh-cn_topic_0000001906880417_note720952155617"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001906880417_p1820914214569"><a name="zh-cn_topic_0000001906880417_p1820914214569"></a><a name="zh-cn_topic_0000001906880417_p1820914214569"></a>参数为16进制数字。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_row278116507568"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_p183111125586"><a name="zh-cn_topic_0000001906880417_p183111125586"></a><a name="zh-cn_topic_0000001906880417_p183111125586"></a>-usage:</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_p3781650125618"><a name="zh-cn_topic_0000001906880417_p3781650125618"></a><a name="zh-cn_topic_0000001906880417_p3781650125618"></a>0x...</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_p490610205582"><a name="zh-cn_topic_0000001906880417_p490610205582"></a><a name="zh-cn_topic_0000001906880417_p490610205582"></a>待烧写设备的usage。</p>
<div class="note" id="zh-cn_topic_0000001906880417_note890652035817"><a name="zh-cn_topic_0000001906880417_note890652035817"></a><a name="zh-cn_topic_0000001906880417_note890652035817"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001906880417_p1190616202584"><a name="zh-cn_topic_0000001906880417_p1190616202584"></a><a name="zh-cn_topic_0000001906880417_p1190616202584"></a>参数为16进制数字。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_row883524665614"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_p122421040115816"><a name="zh-cn_topic_0000001906880417_p122421040115816"></a><a name="zh-cn_topic_0000001906880417_p122421040115816"></a>-usagepage:</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_p15835646115617"><a name="zh-cn_topic_0000001906880417_p15835646115617"></a><a name="zh-cn_topic_0000001906880417_p15835646115617"></a>0x...</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_p482603316588"><a name="zh-cn_topic_0000001906880417_p482603316588"></a><a name="zh-cn_topic_0000001906880417_p482603316588"></a>待烧写设备的usagepage。</p>
<div class="note" id="zh-cn_topic_0000001906880417_note1682603312581"><a name="zh-cn_topic_0000001906880417_note1682603312581"></a><a name="zh-cn_topic_0000001906880417_note1682603312581"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001906880417_p13826113395820"><a name="zh-cn_topic_0000001906880417_p13826113395820"></a><a name="zh-cn_topic_0000001906880417_p13826113395820"></a>参数为16进制数字。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_row684720710565"><td class="cellrowborder" valign="top" width="16.071607160716074%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1484718711568"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1484718711568"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p1484718711568"></a>-console</p>
</td>
<td class="cellrowborder" valign="top" width="18.971897189718973%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p88479725614"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p88479725614"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p88479725614"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="64.95649564956494%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p284777145614"><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p284777145614"></a><a name="zh-cn_topic_0000001906880417_zh-cn_topic_0279549078_p284777145614"></a>使用标准输入输出，为重定向做准备。</p>
</td>
</tr>
</tbody>
</table>

**其他典型场景<a name="zh-cn_topic_0000001906880417_section173263145463"></a>**

如果需要使用标准输入输出获取烧写过程的打印，命令如下：

```
BurnTool.exe -dfu -pid:0x01 -vid:0x01 -usage:0x01 -usagepage:0x01 -bin:C:\test_bin\xxx.fwpkg -console
```

### TCP 烧写<a name="ZH-CN_TOPIC_0000002490639593"></a>

在Windows环境下，BurnTool.exe支持以命令行的方式调用，可用于集成到用户已有的工厂产线烧写程序中，调用命令如下：

```
BurnTool.exe params
```

命令之间用空格隔开，如果命令带有参数，命令与参数之间用冒号隔开，最简示例如下：

```
BurnTool.exe -ipaddr:0.0.0.0 -ipport:10001 -bin:C:\test_bin\xxx.fwpkg 
```

部分params参数如[表1](#zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_table51147202142)所示，其余参数配置同串口烧写说明，不再赘述。

**表 1**  BurnTool.exe烧写命令参数表

<a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_table51147202142"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_row111472021414"><th class="cellrowborder" valign="top" width="13.72137213721372%" id="mcps1.2.4.1.1"><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p1782320288143"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p1782320288143"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p1782320288143"></a>命令</p>
</th>
<th class="cellrowborder" valign="top" width="15.02150215021502%" id="mcps1.2.4.1.2"><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p4823202816141"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p4823202816141"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p4823202816141"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="71.25712571257125%" id="mcps1.2.4.1.3"><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p782372815142"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p782372815142"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p782372815142"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_row4114220111417"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002257359233_p113181921182315"><a name="zh-cn_topic_0000002257359233_p113181921182315"></a><a name="zh-cn_topic_0000002257359233_p113181921182315"></a>-ipaddr:</p>
</td>
<td class="cellrowborder" valign="top" width="15.02150215021502%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p146415352140"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p146415352140"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p146415352140"></a>0.0.0.0</p>
</td>
<td class="cellrowborder" valign="top" width="71.25712571257125%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p846410354145"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p846410354145"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p846410354145"></a>串口服务器的ip地址</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_row211482013145"><td class="cellrowborder" valign="top" width="13.72137213721372%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p10464135131419"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p10464135131419"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p10464135131419"></a>-ipport:</p>
</td>
<td class="cellrowborder" valign="top" width="15.02150215021502%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p3464163511416"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p3464163511416"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p3464163511416"></a>10001</p>
</td>
<td class="cellrowborder" valign="top" width="71.25712571257125%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p9464133571410"><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p9464133571410"></a><a name="zh-cn_topic_0000002257359233_zh-cn_topic_0279549078_p9464133571410"></a>串口服务器的端口</p>
</td>
</tr>
</tbody>
</table>

### USB烧写<a name="ZH-CN_TOPIC_0000002490559669"></a>

在Windows环境下，BurnTool.exe支持以命令行的方式调用，可用于集成到用户已有的工厂产线烧写程序中，调用命令如下：

```
BurnTool.exe params
```

命令之间用空格隔开，如果命令带有参数，命令与参数之间用冒号隔开，最简示例如下：

```
BurnTool.exe -chiptype:4GCAT1-USB -autodfu -usblocation:xxxx -pid:0xxxxx -vid:0xxxxx -bin:xxx.fwpkg
```

BurnTool.exe烧写命令可以配置的params参数如[表 BurnTool.exe烧写命令参数表](#zh-cn_topic_0000002344936389_table7703164131411)所示。

**表 1**  BurnTool.exe烧写命令参数表

<a name="zh-cn_topic_0000002344936389_table7703164131411"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002344936389_row37041841151418"><th class="cellrowborder" valign="top" width="19.901990199019902%" id="mcps1.2.4.1.1"><p id="zh-cn_topic_0000002344936389_p1170454112147"><a name="zh-cn_topic_0000002344936389_p1170454112147"></a><a name="zh-cn_topic_0000002344936389_p1170454112147"></a>命令</p>
</th>
<th class="cellrowborder" valign="top" width="19.351935193519353%" id="mcps1.2.4.1.2"><p id="zh-cn_topic_0000002344936389_p670414116148"><a name="zh-cn_topic_0000002344936389_p670414116148"></a><a name="zh-cn_topic_0000002344936389_p670414116148"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="60.746074607460756%" id="mcps1.2.4.1.3"><p id="zh-cn_topic_0000002344936389_p1670464191413"><a name="zh-cn_topic_0000002344936389_p1670464191413"></a><a name="zh-cn_topic_0000002344936389_p1670464191413"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002344936389_row970484119147"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p1584418119154"><a name="zh-cn_topic_0000002344936389_p1584418119154"></a><a name="zh-cn_topic_0000002344936389_p1584418119154"></a>-chiptype:（必选）</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p10464113013156"><a name="zh-cn_topic_0000002344936389_p10464113013156"></a><a name="zh-cn_topic_0000002344936389_p10464113013156"></a>xxxx</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p97041741131416"><a name="zh-cn_topic_0000002344936389_p97041741131416"></a><a name="zh-cn_topic_0000002344936389_p97041741131416"></a>芯片类型。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row13704141111410"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p2752956181520"><a name="zh-cn_topic_0000002344936389_p2752956181520"></a><a name="zh-cn_topic_0000002344936389_p2752956181520"></a>-autodfu（必选）</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p137041941171417"><a name="zh-cn_topic_0000002344936389_p137041941171417"></a><a name="zh-cn_topic_0000002344936389_p137041941171417"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p15704741161415"><a name="zh-cn_topic_0000002344936389_p15704741161415"></a><a name="zh-cn_topic_0000002344936389_p15704741161415"></a>USB烧写模式。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row15704941191413"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p153911249111617"><a name="zh-cn_topic_0000002344936389_p153911249111617"></a><a name="zh-cn_topic_0000002344936389_p153911249111617"></a>-pid:（必选）</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p18704941171412"><a name="zh-cn_topic_0000002344936389_p18704941171412"></a><a name="zh-cn_topic_0000002344936389_p18704941171412"></a>xxxx</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p670484171412"><a name="zh-cn_topic_0000002344936389_p670484171412"></a><a name="zh-cn_topic_0000002344936389_p670484171412"></a>USB设备的PID（16进制格式）。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row1857179124312"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p1357209204317"><a name="zh-cn_topic_0000002344936389_p1357209204317"></a><a name="zh-cn_topic_0000002344936389_p1357209204317"></a>-devicepathid:</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p2572917434"><a name="zh-cn_topic_0000002344936389_p2572917434"></a><a name="zh-cn_topic_0000002344936389_p2572917434"></a>xxxx</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p1458399439"><a name="zh-cn_topic_0000002344936389_p1458399439"></a><a name="zh-cn_topic_0000002344936389_p1458399439"></a>USB设备实例路径。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row16268116132711"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p22691632719"><a name="zh-cn_topic_0000002344936389_p22691632719"></a><a name="zh-cn_topic_0000002344936389_p22691632719"></a>-usblocation:（必选）</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p1126912618271"><a name="zh-cn_topic_0000002344936389_p1126912618271"></a><a name="zh-cn_topic_0000002344936389_p1126912618271"></a>xxxx</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p1226936102716"><a name="zh-cn_topic_0000002344936389_p1226936102716"></a><a name="zh-cn_topic_0000002344936389_p1226936102716"></a>USB设备位置信息。（例如：Port_#0011.Hub_#0001）</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row177041641151410"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p15704124112146"><a name="zh-cn_topic_0000002344936389_p15704124112146"></a><a name="zh-cn_topic_0000002344936389_p15704124112146"></a>-vid:（必选）</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p1070494114147"><a name="zh-cn_topic_0000002344936389_p1070494114147"></a><a name="zh-cn_topic_0000002344936389_p1070494114147"></a>xxxx</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p370416414143"><a name="zh-cn_topic_0000002344936389_p370416414143"></a><a name="zh-cn_topic_0000002344936389_p370416414143"></a>USB设备的VID（16进制格式）。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row75639481157"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p256304819156"><a name="zh-cn_topic_0000002344936389_p256304819156"></a><a name="zh-cn_topic_0000002344936389_p256304819156"></a>-bin:（必选）</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p1256314481157"><a name="zh-cn_topic_0000002344936389_p1256314481157"></a><a name="zh-cn_topic_0000002344936389_p1256314481157"></a>path\xxx.fwpkg</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p456318487151"><a name="zh-cn_topic_0000002344936389_p456318487151"></a><a name="zh-cn_topic_0000002344936389_p456318487151"></a>固件包xxx.bin的绝对路径。固件包的名称和文件类型根据各产品实际情况可能有所不同。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row1781916422819"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_p4820164215816"><a name="zh-cn_topic_0000002344936389_p4820164215816"></a><a name="zh-cn_topic_0000002344936389_p4820164215816"></a>-erasemode:</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p18203424816"><a name="zh-cn_topic_0000002344936389_p18203424816"></a><a name="zh-cn_topic_0000002344936389_p18203424816"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p650mcpsimp"><a name="zh-cn_topic_0000002344936389_p650mcpsimp"></a><a name="zh-cn_topic_0000002344936389_p650mcpsimp"></a>擦除模式。其中：</p>
<a name="zh-cn_topic_0000002344936389_ul651mcpsimp"></a><a name="zh-cn_topic_0000002344936389_ul651mcpsimp"></a><ul id="zh-cn_topic_0000002344936389_ul651mcpsimp"><li>0：正常擦除。</li><li>1：全片擦除。</li></ul>
</td>
</tr>
<tr id="zh-cn_topic_0000002344936389_row15665561699"><td class="cellrowborder" valign="top" width="19.901990199019902%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002344936389_zh-cn_topic_0279549078_p1484718711568"><a name="zh-cn_topic_0000002344936389_zh-cn_topic_0279549078_p1484718711568"></a><a name="zh-cn_topic_0000002344936389_zh-cn_topic_0279549078_p1484718711568"></a>-console</p>
</td>
<td class="cellrowborder" valign="top" width="19.351935193519353%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002344936389_p38973481107"><a name="zh-cn_topic_0000002344936389_p38973481107"></a><a name="zh-cn_topic_0000002344936389_p38973481107"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="60.746074607460756%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002344936389_p889794816010"><a name="zh-cn_topic_0000002344936389_p889794816010"></a><a name="zh-cn_topic_0000002344936389_p889794816010"></a>使用标准输入输出，为重定向做准备。</p>
</td>
</tr>
</tbody>
</table>

## 读eFuse<a name="ZH-CN_TOPIC_0000002457440396"></a>

1.  按照“[串口烧写](串口烧写.md#ZH-CN_TOPIC_0000002490639581)”烧写完成loader文件。
2.  单击“Import Efuse”按钮，选择eFuse配置文件。

    eFuse配置文件为ini文件（格式如[图1](#zh-cn_topic_0000001161963486_zh-cn_topic_0279549086_fig866670194315)所示）。一个eFuse项需要包括3个配置：

    -   EFUSE\_NAMEX：在BurnTool中显示的名称。
    -   EFUSE\_START\_BITX：eFuse开始的bit索引。
    -   EFUSE\_BIT\_WIDTHX：该eFuse占用的bit数。各参数结尾的X表示一个自然数，范围为1～1000。

    **图 1**  eFuse配置文件格式示例<a name="zh-cn_topic_0000001161963486_zh-cn_topic_0279549086_fig866670194315"></a>  
    ![](figures/eFuse配置文件格式示例.png "eFuse配置文件格式示例")

3.  选择需要读取的eFuse条目，单击“Read Efuse”按钮。
4.  查看上报内容，如[图2](#zh-cn_topic_0000001161963486_zh-cn_topic_0279549086_fig1371821614187)所示。

    **图 2**  eFuse读取结果示例<a name="zh-cn_topic_0000001161963486_zh-cn_topic_0279549086_fig1371821614187"></a>  
    ![](figures/eFuse读取结果示例.png "eFuse读取结果示例")

## 导出镜像<a name="ZH-CN_TOPIC_0000002457600036"></a>

1.  不要勾选“Auto burn”和“Auto disconnect”，如[图1](#zh-cn_topic_0000001162282012_fig4992836163810)所示，按照“[串口烧写](串口烧写.md#ZH-CN_TOPIC_0000002490639581)”烧写完成loader文件。

    **图 1**  去勾选Auto burn和Auto disconnect<a name="zh-cn_topic_0000001162282012_fig4992836163810"></a>  
    ![](figures/去勾选Auto-burn和Auto-disconnect.png "去勾选Auto-burn和Auto-disconnect")

2.  单击“Select target”按钮，选择导出文件的存放位置。
3.  在“addr”编辑框中输入读取的Flash起始地址，在“size”编辑框中输入读取的Flash大小。
4.  单击“Export”按钮开始导出。
5.  等待导出完成，如[图2](#zh-cn_topic_0000001162282012_zh-cn_topic_0279549096_fig1371821614187)所示。

    **图 2**  导出文件结束示例<a name="zh-cn_topic_0000001162282012_zh-cn_topic_0279549096_fig1371821614187"></a>  
    ![](figures/导出文件结束示例.png "导出文件结束示例")

## 导出镜像-3x<a name="ZH-CN_TOPIC_0000002490639597"></a>

Flash导出

1.  在BurnTool界面的COM处选择串口。如[图1](#zh-cn_topic_0000001861321798_fig196045434581)所示。

    **图 1**  选择串口<a name="zh-cn_topic_0000001861321798_fig196045434581"></a>  
    ![](figures/选择串口-13.png "选择串口-13")

2.  （可选）点击“Setting”→“Settings”，配置串口参数，默认配置如[图2](#zh-cn_topic_0000001861321798_fig1136320254399)所示。

    **图 2**  串口设置示例<a name="zh-cn_topic_0000001861321798_fig1136320254399"></a>  
    ![](figures/串口设置示例-14.png "串口设置示例-14")

3.  点击“Select target”按钮，选择导出到本地路径。
4.  选择导出的起始地址和长度。如[图3](#zh-cn_topic_0000001861321798_fig10117824191016)所示。

    **图 3**  选择文件路径、起始地址和长度<a name="zh-cn_topic_0000001861321798_fig10117824191016"></a>  
    ![](figures/选择文件路径-起始地址和长度.png "选择文件路径-起始地址和长度")

5.  点击“Export”开始导出。
6.  重启单板，等待导出成功。导出成功如[图4](#zh-cn_topic_0000001861321798_fig87361235132216)所示。

    **图 4**  导出成功示意图<a name="zh-cn_topic_0000001861321798_fig87361235132216"></a>  
    ![](figures/导出成功示意图.png "导出成功示意图")

## 命令行导出<a name="ZH-CN_TOPIC_0000002490559673"></a>

BurnTool.exe支持不打开界面，直接通过命令行进行Flash导出操作，调用命令如下：

```
BurnTool.exe params
```

命令之间用空格隔开，如果命令带有参数，命令与参数之间用冒号隔开，最简示例如下：

```
BurnTool.exe -export -com:1 -signalbaud:115200 -bin:C:\test_bin\xxx.fwpkg -target:C:\test_bin\xxx.bin -addr:0x... -size:0x...
```

BurnTool.exe Flash导出命令可以配置的params参数如[表1](#zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_table51147202142)所示。

**表 1**  BurnTool.exe flash导出命令参数表

<a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_table51147202142"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_row111472021414"><th class="cellrowborder" valign="top" width="17.931793179317932%" id="mcps1.2.4.1.1"><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1782320288143"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1782320288143"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1782320288143"></a>命令</p>
</th>
<th class="cellrowborder" valign="top" width="18.051805180518052%" id="mcps1.2.4.1.2"><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p4823202816141"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p4823202816141"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p4823202816141"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="64.016401640164%" id="mcps1.2.4.1.3"><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p782372815142"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p782372815142"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p782372815142"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_row4114220111417"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_p92205141189"><a name="zh-cn_topic_0000002335981193_p92205141189"></a><a name="zh-cn_topic_0000002335981193_p92205141189"></a>-export</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_p1921881710193"><a name="zh-cn_topic_0000002335981193_p1921881710193"></a><a name="zh-cn_topic_0000002335981193_p1921881710193"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_p1922015147189"><a name="zh-cn_topic_0000002335981193_p1922015147189"></a><a name="zh-cn_topic_0000002335981193_p1922015147189"></a>Flash导出操作。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_row743443621920"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p10464135131419"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p10464135131419"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p10464135131419"></a>-bin:</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_p514212617273"><a name="zh-cn_topic_0000002335981193_p514212617273"></a><a name="zh-cn_topic_0000002335981193_p514212617273"></a>path\xxx.bin</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p9464133571410"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p9464133571410"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p9464133571410"></a>固件包xxx.bin的绝对路径。固件包的名称和文件类型根据各产品实际情况可能有所不同。需要烧写其中的loader文件（路径不能存在空格字符）。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_row847012614188"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_p18482961818"><a name="zh-cn_topic_0000002335981193_p18482961818"></a><a name="zh-cn_topic_0000002335981193_p18482961818"></a>-com:</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_p984899111820"><a name="zh-cn_topic_0000002335981193_p984899111820"></a><a name="zh-cn_topic_0000002335981193_p984899111820"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_p1484859161812"><a name="zh-cn_topic_0000002335981193_p1484859161812"></a><a name="zh-cn_topic_0000002335981193_p1484859161812"></a>PC端的串口号。</p>
<div class="note" id="zh-cn_topic_0000002335981193_note5848189131814"><a name="zh-cn_topic_0000002335981193_note5848189131814"></a><a name="zh-cn_topic_0000002335981193_note5848189131814"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000002335981193_p28481598181"><a name="zh-cn_topic_0000002335981193_p28481598181"></a><a name="zh-cn_topic_0000002335981193_p28481598181"></a>参数为10进制数字。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_row2114162071419"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p146433513144"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p146433513144"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p146433513144"></a>-signalbaud:</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p19464193571410"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p19464193571410"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p19464193571410"></a>115200</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p54641835181410"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p54641835181410"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p54641835181410"></a>传输固件包时的串口波特率，默认为115200bit/s。</p>
<div class="note" id="zh-cn_topic_0000002335981193_note993072585219"><a name="zh-cn_topic_0000002335981193_note993072585219"></a><a name="zh-cn_topic_0000002335981193_note993072585219"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000002335981193_p34064714513"><a name="zh-cn_topic_0000002335981193_p34064714513"></a><a name="zh-cn_topic_0000002335981193_p34064714513"></a>参数为10进制数字。</p>
<p id="zh-cn_topic_0000002335981193_p1248553118143"><a name="zh-cn_topic_0000002335981193_p1248553118143"></a><a name="zh-cn_topic_0000002335981193_p1248553118143"></a>建议根据产品形态，硬件支持情况，实际使用情况设置合适的波特率。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_row684720710565"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1484718711568"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1484718711568"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1484718711568"></a>-target:</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p3464163511416"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p3464163511416"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p3464163511416"></a>path\xxx.bin</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_p913314555204"><a name="zh-cn_topic_0000002335981193_p913314555204"></a><a name="zh-cn_topic_0000002335981193_p913314555204"></a>导出到本地路径。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_row13736412142110"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_p1973711124219"><a name="zh-cn_topic_0000002335981193_p1973711124219"></a><a name="zh-cn_topic_0000002335981193_p1973711124219"></a>-addr:</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_p573719123215"><a name="zh-cn_topic_0000002335981193_p573719123215"></a><a name="zh-cn_topic_0000002335981193_p573719123215"></a>0x....</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_p7737101212211"><a name="zh-cn_topic_0000002335981193_p7737101212211"></a><a name="zh-cn_topic_0000002335981193_p7737101212211"></a>导出Flash地址。</p>
<div class="note" id="zh-cn_topic_0000002335981193_note99981652112119"><a name="zh-cn_topic_0000002335981193_note99981652112119"></a><a name="zh-cn_topic_0000002335981193_note99981652112119"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000002335981193_p19998352202113"><a name="zh-cn_topic_0000002335981193_p19998352202113"></a><a name="zh-cn_topic_0000002335981193_p19998352202113"></a>带有0x为16进制输入，不带0x为10进制输入。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_row13157287227"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_p8152288226"><a name="zh-cn_topic_0000002335981193_p8152288226"></a><a name="zh-cn_topic_0000002335981193_p8152288226"></a>-size:</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_p112451954192210"><a name="zh-cn_topic_0000002335981193_p112451954192210"></a><a name="zh-cn_topic_0000002335981193_p112451954192210"></a>0x....</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_p785815618226"><a name="zh-cn_topic_0000002335981193_p785815618226"></a><a name="zh-cn_topic_0000002335981193_p785815618226"></a>导出Flash大小。</p>
<div class="note" id="zh-cn_topic_0000002335981193_note58581556182216"><a name="zh-cn_topic_0000002335981193_note58581556182216"></a><a name="zh-cn_topic_0000002335981193_note58581556182216"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000002335981193_p18858105615228"><a name="zh-cn_topic_0000002335981193_p18858105615228"></a><a name="zh-cn_topic_0000002335981193_p18858105615228"></a>带有0x为16进制输入，不带0x为10进制输入。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_row1371373342817"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_p159671534102816"><a name="zh-cn_topic_0000002335981193_p159671534102816"></a><a name="zh-cn_topic_0000002335981193_p159671534102816"></a>-console</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p88479725614"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p88479725614"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p88479725614"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p284777145614"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p284777145614"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p284777145614"></a>使用标准输入输出，为重定向做准备。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000002335981193_row162351145143114"><td class="cellrowborder" valign="top" width="17.931793179317932%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000002335981193_p1923510452311"><a name="zh-cn_topic_0000002335981193_p1923510452311"></a><a name="zh-cn_topic_0000002335981193_p1923510452311"></a>-onlyburn:</p>
</td>
<td class="cellrowborder" valign="top" width="18.051805180518052%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1696419248120"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1696419248120"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p1696419248120"></a>name</p>
</td>
<td class="cellrowborder" valign="top" width="64.016401640164%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p7964152410112"><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p7964152410112"></a><a name="zh-cn_topic_0000002335981193_zh-cn_topic_0279549078_p7964152410112"></a>指定烧写对应名字的文件，可重复传参，效果累加。</p>
</td>
</tr>
</tbody>
</table>

**其他典型场景<a name="zh-cn_topic_0000002335981193_section173263145463"></a>**

如果需要使用标准输入输出获取烧写过程的打印，命令如下：

```
BurnTool.exe -export -com:1 -signalbaud:115200 -bin:C:\test_bin\xxx.fwpkg -target:C:\test_bin\xxx.bin -addr:0x... -size:0x... -console
```

## 命令行导出-3x<a name="ZH-CN_TOPIC_0000002457440400"></a>

BurnTool.exe支持不打开界面，直接通过命令行进行Flash导出操作，调用命令如下：

```
BurnTool.exe params
```

命令之间用空格隔开，如果命令带有参数，命令与参数之间用冒号隔开，最简示例如下：

```
BurnTool.exe -export -3x -com:1 -signalbaud:115200 -target:C:\test_bin\xxx.bin -addr:0x... -size:0x...
```

BurnTool.exe Flash导出命令可以配置的params参数如[表1](#zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_table51147202142)所示。

**表 1**  BurnTool.exe flash导出命令参数表

<a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_table51147202142"></a>
<table><thead align="left"><tr id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_row111472021414"><th class="cellrowborder" valign="top" width="16.611661166116612%" id="mcps1.2.4.1.1"><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p1782320288143"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p1782320288143"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p1782320288143"></a>命令</p>
</th>
<th class="cellrowborder" valign="top" width="17.85178517851785%" id="mcps1.2.4.1.2"><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p4823202816141"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p4823202816141"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p4823202816141"></a>参数</p>
</th>
<th class="cellrowborder" valign="top" width="65.53655365536554%" id="mcps1.2.4.1.3"><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p782372815142"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p782372815142"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p782372815142"></a>说明</p>
</th>
</tr>
</thead>
<tbody><tr id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_row4114220111417"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_p92205141189"><a name="zh-cn_topic_0000001861319574_p92205141189"></a><a name="zh-cn_topic_0000001861319574_p92205141189"></a>-export</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_p1921881710193"><a name="zh-cn_topic_0000001861319574_p1921881710193"></a><a name="zh-cn_topic_0000001861319574_p1921881710193"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_p1922015147189"><a name="zh-cn_topic_0000001861319574_p1922015147189"></a><a name="zh-cn_topic_0000001861319574_p1922015147189"></a>Flash导出操作。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861319574_row743443621920"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_p324913371192"><a name="zh-cn_topic_0000001861319574_p324913371192"></a><a name="zh-cn_topic_0000001861319574_p324913371192"></a>-3x</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_p724993791919"><a name="zh-cn_topic_0000001861319574_p724993791919"></a><a name="zh-cn_topic_0000001861319574_p724993791919"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_p182494373192"><a name="zh-cn_topic_0000001861319574_p182494373192"></a><a name="zh-cn_topic_0000001861319574_p182494373192"></a>按照3x协议导出镜像。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861319574_row847012614188"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_p18482961818"><a name="zh-cn_topic_0000001861319574_p18482961818"></a><a name="zh-cn_topic_0000001861319574_p18482961818"></a>-com:</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_p984899111820"><a name="zh-cn_topic_0000001861319574_p984899111820"></a><a name="zh-cn_topic_0000001861319574_p984899111820"></a>x</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_p1484859161812"><a name="zh-cn_topic_0000001861319574_p1484859161812"></a><a name="zh-cn_topic_0000001861319574_p1484859161812"></a>PC端的串口号。</p>
<div class="note" id="zh-cn_topic_0000001861319574_note5848189131814"><a name="zh-cn_topic_0000001861319574_note5848189131814"></a><a name="zh-cn_topic_0000001861319574_note5848189131814"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861319574_p28481598181"><a name="zh-cn_topic_0000001861319574_p28481598181"></a><a name="zh-cn_topic_0000001861319574_p28481598181"></a>参数为10进制数字。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_row2114162071419"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p146433513144"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p146433513144"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p146433513144"></a>-signalbaud:</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p19464193571410"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p19464193571410"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p19464193571410"></a>115200</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p54641835181410"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p54641835181410"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p54641835181410"></a>传输固件包时的串口波特率，默认为115200bit/s。</p>
<div class="note" id="zh-cn_topic_0000001861319574_note993072585219"><a name="zh-cn_topic_0000001861319574_note993072585219"></a><a name="zh-cn_topic_0000001861319574_note993072585219"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861319574_p34064714513"><a name="zh-cn_topic_0000001861319574_p34064714513"></a><a name="zh-cn_topic_0000001861319574_p34064714513"></a>参数为10进制数字。</p>
<p id="zh-cn_topic_0000001861319574_p1248553118143"><a name="zh-cn_topic_0000001861319574_p1248553118143"></a><a name="zh-cn_topic_0000001861319574_p1248553118143"></a>建议根据产品形态，硬件支持情况，实际使用情况设置合适的波特率。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_row684720710565"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p1484718711568"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p1484718711568"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p1484718711568"></a>-target:</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p3464163511416"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p3464163511416"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p3464163511416"></a>path\xxx.bin</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_p913314555204"><a name="zh-cn_topic_0000001861319574_p913314555204"></a><a name="zh-cn_topic_0000001861319574_p913314555204"></a>导出到本地路径。</p>
</td>
</tr>
<tr id="zh-cn_topic_0000001861319574_row13736412142110"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_p1973711124219"><a name="zh-cn_topic_0000001861319574_p1973711124219"></a><a name="zh-cn_topic_0000001861319574_p1973711124219"></a>-addr:</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_p573719123215"><a name="zh-cn_topic_0000001861319574_p573719123215"></a><a name="zh-cn_topic_0000001861319574_p573719123215"></a>0x....</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_p7737101212211"><a name="zh-cn_topic_0000001861319574_p7737101212211"></a><a name="zh-cn_topic_0000001861319574_p7737101212211"></a>导出Flash地址。</p>
<div class="note" id="zh-cn_topic_0000001861319574_note99981652112119"><a name="zh-cn_topic_0000001861319574_note99981652112119"></a><a name="zh-cn_topic_0000001861319574_note99981652112119"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861319574_p19998352202113"><a name="zh-cn_topic_0000001861319574_p19998352202113"></a><a name="zh-cn_topic_0000001861319574_p19998352202113"></a>带有0x为16进制输入，不带0x为10进制输入。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001861319574_row13157287227"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_p8152288226"><a name="zh-cn_topic_0000001861319574_p8152288226"></a><a name="zh-cn_topic_0000001861319574_p8152288226"></a>-size:</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_p112451954192210"><a name="zh-cn_topic_0000001861319574_p112451954192210"></a><a name="zh-cn_topic_0000001861319574_p112451954192210"></a>0x....</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_p785815618226"><a name="zh-cn_topic_0000001861319574_p785815618226"></a><a name="zh-cn_topic_0000001861319574_p785815618226"></a>导出Flash大小。</p>
<div class="note" id="zh-cn_topic_0000001861319574_note58581556182216"><a name="zh-cn_topic_0000001861319574_note58581556182216"></a><a name="zh-cn_topic_0000001861319574_note58581556182216"></a><span class="notetitle"> 说明： </span><div class="notebody"><p id="zh-cn_topic_0000001861319574_p18858105615228"><a name="zh-cn_topic_0000001861319574_p18858105615228"></a><a name="zh-cn_topic_0000001861319574_p18858105615228"></a>带有0x为16进制输入，不带0x为10进制输入。</p>
</div></div>
</td>
</tr>
<tr id="zh-cn_topic_0000001861319574_row1371373342817"><td class="cellrowborder" valign="top" width="16.611661166116612%" headers="mcps1.2.4.1.1 "><p id="zh-cn_topic_0000001861319574_p159671534102816"><a name="zh-cn_topic_0000001861319574_p159671534102816"></a><a name="zh-cn_topic_0000001861319574_p159671534102816"></a>-console</p>
</td>
<td class="cellrowborder" valign="top" width="17.85178517851785%" headers="mcps1.2.4.1.2 "><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p88479725614"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p88479725614"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p88479725614"></a>无</p>
</td>
<td class="cellrowborder" valign="top" width="65.53655365536554%" headers="mcps1.2.4.1.3 "><p id="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p284777145614"><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p284777145614"></a><a name="zh-cn_topic_0000001861319574_zh-cn_topic_0279549078_p284777145614"></a>使用标准输入输出，为重定向做准备。</p>
</td>
</tr>
</tbody>
</table>

**其他典型场景<a name="zh-cn_topic_0000001861319574_section173263145463"></a>**

如果需要使用标准输入输出获取烧写过程的打印，命令如下：

```
BurnTool.exe -export -3x -com:1 -signalbaud:115200 -target:C:\test_bin\xxx.bin -addr:0x... -size:0x... -console
```

## 组播升级<a name="ZH-CN_TOPIC_0000002457600040"></a>



### 开始升级<a name="ZH-CN_TOPIC_0000002490639601"></a>

1.  参考“[选择Chip](zh-cn_topic_0000001351354740.md)”章节选择带UPGRADE后缀的芯片，如“XXX-UPGRADE”。
2.  选择需要升级的网卡。
3.  选择升级文件。
4.  勾选表格中需要升级的内。
5.  点击“Start”按钮，开始升级。“start”、“Stop”和进度条变化如[图1](#zh-cn_topic_0000001861318402_fig1475585274519)所示。

    **图 1**  正在升级时界面<a name="zh-cn_topic_0000001861318402_fig1475585274519"></a>  
    ![](figures/正在升级时界面.png "正在升级时界面")

### 停止升级<a name="ZH-CN_TOPIC_0000002490559677"></a>

1.  进行“[开始升级](zh-cn_topic_0000001827036405.md)”操作。
2.  升级过程中点击“Stop”按钮，停止升级。“start”和“Stop”按钮状态如[图1](#zh-cn_topic_0000001907158317_fig19436152810492)所示。

    **图 1**  按钮状态示意图<a name="zh-cn_topic_0000001907158317_fig19436152810492"></a>  
    ![](figures/按钮状态示意图.png "按钮状态示意图")

## OTA升级<a name="ZH-CN_TOPIC_0000002457440404"></a>

1.  参考“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择带SLE后缀的芯片，如“XXX-SLE”。
2.  选择设备信息如[图1](#zh-cn_topic_0000001966789053_fig11818313201417)所示。

    **图 1**  选择设备信息示意图<a name="zh-cn_topic_0000001966789053_fig11818313201417"></a>  
    ![](figures/选择设备信息示意图.png "选择设备信息示意图")

3.  点击“Open”按钮，打开所选设备，并将扫描到的对端设备地址加载到Address中。
4.  选择想要升级的地址，点击“Connect”连接设备，打印出"Device connected successfully"代表连接成功，如[图2](#zh-cn_topic_0000001966789053_fig388834812306)所示。

    **图 2**  连接成功示意图<a name="zh-cn_topic_0000001966789053_fig388834812306"></a>  
    ![](figures/连接成功示意图.png "连接成功示意图")

5.  选择所升级的文件，如[图3](#zh-cn_topic_0000001966789053_fig768310475299)所示。

    **图 3**  选择文件示意图<a name="zh-cn_topic_0000001966789053_fig768310475299"></a>  
    ![](figures/选择文件示意图.png "选择文件示意图")

6.  点击“Start”开始升级，“Start”按钮变更为“Stop”按钮（点击“Stop”按钮可停止升级），升级成功打印“Upgrade successfully”。如[图4](#zh-cn_topic_0000001966789053_fig114879911381)所示

    **图 4**  升级成功示意图<a name="zh-cn_topic_0000001966789053_fig114879911381"></a>  
    ![](figures/升级成功示意图.png "升级成功示意图")

## TFTP烧写<a name="ZH-CN_TOPIC_0000002457600044"></a>



### LUOFU、EMEI、XILING和TG0<a name="ZH-CN_TOPIC_0000002490639609"></a>

1.  请参见“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择正确的芯片。
2.  在BurnTool界面的COM处选择串口，如[图1](#zh-cn_topic_0000002043201556_fig196045434581)所示。

    **图 1**  选择串口<a name="zh-cn_topic_0000002043201556_fig196045434581"></a>  
    ![](figures/选择串口-15.png "选择串口-15")

3.  选择使用的PC的IP地址，如[图2](#zh-cn_topic_0000002043201556_fig16764515122)所示。

    **图 2**  选择PC的IP地址<a name="zh-cn_topic_0000002043201556_fig16764515122"></a>  
    ![](figures/选择PC的IP地址.png "选择PC的IP地址")

4.  单击“IP Config”按钮配置板端IP信息，配置项如[图3](#zh-cn_topic_0000002043201556_fig24934717151)所示。

    **图 3**  板端IP配置项<a name="zh-cn_topic_0000002043201556_fig24934717151"></a>  
    ![](figures/板端IP配置项.png "板端IP配置项")

5.  单击“Erase config”配置擦除项，不同的产品有不同的配置项，如[图4](#zh-cn_topic_0000002043201556_fig705031818)所示。

    **图 4**  擦除项配置<a name="zh-cn_topic_0000002043201556_fig705031818"></a>  
    ![](figures/擦除项配置.png "擦除项配置")

6.  选择是否勾选Empty flash，勾选为裸烧模式，去勾选为非裸烧模式。
7.  在BurnTool界面中单击“...”按钮，选择产品编译生成的固件包，并单击“打开”，如[图5](#zh-cn_topic_0000002043201556_fig17333101517194)所示。

    **图 5**  选择文件界面<a name="zh-cn_topic_0000002043201556_fig17333101517194"></a>  
    ![](figures/选择文件界面.png "选择文件界面")

8.  在表格中选中需要烧写的文件，点击“Start”开始烧写（点击后有可能需要手动重启）。
9.  等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”。烧写完成效果如[图6](#zh-cn_topic_0000002043201556_fig14610485390)所示。

    **图 6**  烧写完成示意图<a name="zh-cn_topic_0000002043201556_fig14610485390"></a>  
    ![](figures/烧写完成示意图-16.png "烧写完成示意图-16")

### TG1和TG2<a name="ZH-CN_TOPIC_0000002490559681"></a>

1.  请参见“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择正确的芯片。
2.  选择bootloader烧写方式，选择Serial执行[4](#zh-cn_topic_0000002079200929_li660734311584)，选择USB执行[3](#zh-cn_topic_0000002079200929_li18572813340)。

    **图 1**  bootloader烧写方式<a name="zh-cn_topic_0000002079200929_fig1345683817319"></a>  
    ![](figures/bootloader烧写方式.png "bootloader烧写方式")

3.  <a name="zh-cn_topic_0000002079200929_li18572813340"></a>填写设备的Vid和Pid，如[图2](#zh-cn_topic_0000002079200929_fig1357012115341)所示。

    **图 2**  Vid、Pid填写区<a name="zh-cn_topic_0000002079200929_fig1357012115341"></a>  
    ![](figures/Vid-Pid填写区.png "Vid-Pid填写区")

4.  <a name="zh-cn_topic_0000002079200929_li660734311584"></a>在BurnTool界面的com处选择串口，如[图3](#zh-cn_topic_0000002079200929_fig196045434581)所示。

    **图 3**  选择串口<a name="zh-cn_topic_0000002079200929_fig196045434581"></a>  
    ![](figures/选择串口-17.png "选择串口-17")

5.  选择使用的PC的IP地址，如[图4](#zh-cn_topic_0000002079200929_fig16764515122)所示。

    **图 4**  选择PC的IP地址<a name="zh-cn_topic_0000002079200929_fig16764515122"></a>  
    ![](figures/选择PC的IP地址-18.png "选择PC的IP地址-18")

6.  单击“IP Config”按钮配置板端IP信息，配置项如[图5](#zh-cn_topic_0000002079200929_fig24934717151)所示。

    **图 5**  板端IP配置项<a name="zh-cn_topic_0000002079200929_fig24934717151"></a>  
    ![](figures/板端IP配置项-19.png "板端IP配置项-19")

7.  单击“Erase config”配置擦除项，不同的产品有不同的配置项，如[图6](#zh-cn_topic_0000002079200929_fig705031818)所示。

    **图 6**  擦除项配置<a name="zh-cn_topic_0000002079200929_fig705031818"></a>  
    ![](figures/擦除项配置-20.png "擦除项配置-20")

8.  选择是否勾选Empty flash。勾选为裸烧模式，去勾选为非裸烧模式。
9.  在BurnTool界面中单击“...”按钮，选择产品编译生成的固件包，并单击“打开”。如[图7](#zh-cn_topic_0000002079200929_fig17333101517194)所示。

    **图 7**  选择文件界面<a name="zh-cn_topic_0000002079200929_fig17333101517194"></a>  
    ![](figures/选择文件界面-21.png "选择文件界面-21")

10. 在表格中选中需要烧写的文件，点击“Start”开始烧写（点击后有可能需要手动重启）。
11. 等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”，烧写完成效果如[图8](#zh-cn_topic_0000002079200929_fig14610485390)所示。

    **图 8**  烧写完成示意图<a name="zh-cn_topic_0000002079200929_fig14610485390"></a>  
    ![](figures/烧写完成示意图-22.png "烧写完成示意图-22")

## MCU<a name="ZH-CN_TOPIC_0000002457440412"></a>





### 烧写<a name="ZH-CN_TOPIC_0000002457600052"></a>

1.  请参见“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择MCU。
2.  选择芯片、传输方式。
3.  在参数区设置对应传输方式的参数，点击“Connect”进行连接（连接时除SWD和JTAG方式外都需要重启单板，需要重启单板时会给出如[图1](#zh-cn_topic_0000002079189581_fig57224755914)所示的提示）。

    **图 1**  需重启单板提示<a name="zh-cn_topic_0000002079189581_fig57224755914"></a>  
    ![](figures/需重启单板提示.png "需重启单板提示")

4.  设置是否勾选加载后回读校验和加载后直接运行。
5.  单击“Select file”按钮，选择各产品编译生成的固件包，并单击“OK”。
6.  单击“Start burn”按钮开始烧写。
7.  等待传输完成后结束烧写，烧写完成会出现“All images burn successfully”。烧写完成效果如[图2](#zh-cn_topic_0000002079189581_fig133036255014)所示。

    **图 2**  烧写完成示意图<a name="zh-cn_topic_0000002079189581_fig133036255014"></a>  
    ![](figures/烧写完成示意图-23.png "烧写完成示意图-23")

### 擦除<a name="ZH-CN_TOPIC_0000002490639613"></a>

1.  请参见“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择MCU。
2.  选择芯片、传输方式。
3.  在参数区设置对应传输方式的参数，点击“Connect”进行连接（连接时除SWD和JTAG方式外都需要重启单板，需要重启单板时会给出如[图1](烧写.md#zh-cn_topic_0000002079189581_fig57224755914)所示的提示）。

    **图 1**  需重启单板提示<a name="zh-cn_topic_0000002394100193_fig57224755914"></a>  
    ![](figures/需重启单板提示-24.png "需重启单板提示-24")

4.  设置擦除的起始位置和大小。

    ![](figures/zh-cn_image_0000002360462448.png)

5.  单击“Erase”按钮开始擦除。
6.  等待擦除完成会出现“Erase successfully”。擦除完成效果如[图2](烧写.md#zh-cn_topic_0000002079189581_fig133036255014)所示。

    **图 2**  烧写完成示意图<a name="zh-cn_topic_0000002394100193_fig133036255014"></a>  
    ![](figures/烧写完成示意图-25.png "烧写完成示意图-25")

### 全部擦除<a name="ZH-CN_TOPIC_0000002490559685"></a>

1.  请参见“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择MCU。
2.  选择芯片、传输方式。
3.  在参数区设置对应传输方式的参数，点击“Connect”进行连接（连接时除SWD和JTAG方式外都需要重启单板，需要重启单板时会给出如[图1](烧写.md#zh-cn_topic_0000002079189581_fig57224755914)所示的提示）。

    **图 1**  需重启单板提示<a name="zh-cn_topic_0000002394104317_fig57224755914"></a>  
    ![](figures/需重启单板提示-26.png "需重启单板提示-26")

4.  单击“EraseAll”按钮开始全部擦除。
5.  等待擦除完成会出现“Erase successfully”。擦除完成效果如[图2](烧写.md#zh-cn_topic_0000002079189581_fig133036255014)所示。

    **图 2**  烧写完成示意图<a name="zh-cn_topic_0000002394104317_fig133036255014"></a>  
    ![](figures/烧写完成示意图-27.png "烧写完成示意图-27")

### 导出<a name="ZH-CN_TOPIC_0000002457440416"></a>

1.  请参见“[选择Chip](选择Chip.md#ZH-CN_TOPIC_0000002490559633)”章节选择MCU。
2.  选择芯片、传输方式。
3.  在参数区设置对应传输方式的参数，点击“Connect”进行连接（连接时除SWD和JTAG方式外都需要重启单板，需要重启单板时会给出如[图1](烧写.md#zh-cn_topic_0000002079189581_fig57224755914)所示的提示）。

    **图 1**  需重启单板提示<a name="zh-cn_topic_0000002394140317_fig57224755914"></a>  
    ![](figures/需重启单板提示-28.png "需重启单板提示-28")

4.  单击“Select file”按钮，填写导出文件的保存位置，并设置导出的起始位置和大小。

    ![](figures/zh-cn_image_0000002394141589.png)

5.  单击“Export”按钮开始导出。
6.  等待传输完成后结束烧写，烧写完成会出现“Read successfully”。烧写完成效果如[图2](烧写.md#zh-cn_topic_0000002079189581_fig133036255014)所示。

    **图 2**  烧写完成示意图<a name="zh-cn_topic_0000002394140317_fig133036255014"></a>  
    ![](figures/烧写完成示意图-29.png "烧写完成示意图-29")

## 全部擦除<a name="ZH-CN_TOPIC_0000002457600056"></a>

1.  不要勾选“Auto burn“和“Auto disconnect”，如[图1](#zh-cn_topic_0000002335766225_fig1592535424516)所示，按照“[串口烧写](串口烧写.md#ZH-CN_TOPIC_0000002490639581)”烧写完成loader文件。

    **图 1**  去勾选Auto burn和Auto disconnect<a name="zh-cn_topic_0000002335766225_fig1592535424516"></a>  
    ![](figures/去勾选Auto-burn和Auto-disconnect-30.png "去勾选Auto-burn和Auto-disconnect-30")

2.  点击“Erase all”开始擦除，如[图2](#zh-cn_topic_0000002335766225_fig44101741484)所示。

    **图 2**  Erase all按钮<a name="zh-cn_topic_0000002335766225_fig44101741484"></a>  
    ![](figures/Erase-all按钮.png "Erase-all按钮")

3.  等待擦除成功。

## fwpkg生成及拆分<a name="ZH-CN_TOPIC_0000002490639617"></a>

1.  点击导入fwpkg文件。

    **图 1**  导入fwpkg文件<a name="zh-cn_topic_0000002328102306_fig104990302536"></a>  
    ![](figures/导入fwpkg文件.png "导入fwpkg文件")

2.  编辑分区数据，Type可以直接编辑，点击+，-可以添加和删除分区，双击分区所在行的path列，可以更新该分区的bin文件，

    之后可以编辑该行的烧写地址和烧写长度。

    ![](figures/zh-cn_image_0000002362030357.png)

3.  右击分区表，会弹出一个菜单栏，点击“Create new file”,可以生成编辑后的新fwpkg文件。点击"Create new file”，

    可以保存每个分区的bin文件到选择的目录下，没有显示在界面上的分区文件也会保存。

    ![](figures/zh-cn_image_0000002362117645.png)

# FAQ<a name="ZH-CN_TOPIC_0000002490559689"></a>











## 工具未进入打断状态<a name="ZH-CN_TOPIC_0000002457440420"></a>

**问题描述<a name="zh-cn_topic_0000001207563437_zh-cn_topic_0279549084_section11476770"></a>**

单击连接、断电重启后，工具并没有进入打断状态。

**解决办法<a name="zh-cn_topic_0000001207563437_zh-cn_topic_0279549084_section36182073"></a>**

-   可能是串口选择错误或没有正常连接串口，请检查串口配置。
-   可能单板设置了1ms快速启动，需要在BurnTool“Setting”→“Burn interval”中选择2ms间隔。
-   可能使用win7系统产生部分兼容性问题，可切换至win10尝试。

## 如何获取符合格式的固件包<a name="ZH-CN_TOPIC_0000002457600060"></a>

**问题描述<a name="zh-cn_topic_0000001207843445_zh-cn_topic_0279549069_section11476770"></a>**

如何获取BurnTool可识别的固件包。

**解决办法<a name="zh-cn_topic_0000001207843445_zh-cn_topic_0279549069_section1639218138286"></a>**

请参见各产品关于编译或固件生成的文档。

## 加载配置文件时出现错误提示<a name="ZH-CN_TOPIC_0000002490639625"></a>

**问题描述<a name="zh-cn_topic_0000001162123484_zh-cn_topic_0000001163417487_section11476770"></a>**

在启动BurnTool后，如果同级目录或C盘BurnTool路径下有配置文件，则会提示“是否加载已存在的配置文件？”；如果选择加载配置文件且配置文件格式不正确，则会提示“文件格式错误，是否继续”。

**解决办法<a name="zh-cn_topic_0000001162123484_zh-cn_topic_0000001163417487_section1427474415433"></a>**

提示“文件格式错误，是否继续”表示当前的配置文件中有部分内容没有配置或配置值不符合预期，造成此问题的原因可能是由于手动修改过配置文件或当前版本没有主动保存过配置文件。此时可以选择不加载配置文件，全部重新手工配置并保存配置文件。

## 工厂烧写时随机串口无法进入doing状态<a name="ZH-CN_TOPIC_0000002490559693"></a>

**问题描述<a name="zh-cn_topic_0000001207563435_zh-cn_topic_0000001166752747_section11476770"></a>**

因串口驱动配合问题，在工厂烧写时，可能会出现随机串口无法进入工作（doing）状态的情况。

**解决办法<a name="zh-cn_topic_0000001207563435_zh-cn_topic_0000001166752747_section1427474415433"></a>**

在“Setting”→“Settings”中查看“Reopen Com Everytime”的勾选状态。

如果未勾选，则尝试勾选并重新开始工厂烧写；如果已勾选，则尝试取消勾选并重新开始工厂烧写。

## 如何提升镜像烧录速度<a name="ZH-CN_TOPIC_0000002457440424"></a>

**问题描述<a name="zh-cn_topic_0000001861324198_zh-cn_topic_0279549084_section11476770"></a>**

产线上烧录大镜像所需时间过长，导致生产成本增加。

**解决办法<a name="zh-cn_topic_0000001861324198_section669815717311"></a>**

1.  将烧写工具波特率设置为所能支持的最大值（目前单板所支持最大值为6M波特率，需串口小板支持6M及以上波特率）。
2.  将每包大小设置为20480。如[图1](#zh-cn_topic_0000001861324198_fig196168229)所示。

    **图 1**  烧写工具配置示意图<a name="zh-cn_topic_0000001861324198_fig196168229"></a>  
    ![](figures/烧写工具配置示意图.png "烧写工具配置示意图")

3.  按照“[手动烧写](手动烧写.md#ZH-CN_TOPIC_0000002457600020)”章节步骤进行烧写即可。

## 一拖多烧写时反复烧写该如何解决<a name="ZH-CN_TOPIC_0000002457600064"></a>

**问题描述<a name="zh-cn_topic_0000001907283793_zh-cn_topic_0279549084_section11476770"></a>**

一拖多烧写时，每次烧写完成会重新开始烧写，具体表现为在没有进行手动复位的情况下，进度条达到100%后又从0%开始烧录。

**解决办法<a name="zh-cn_topic_0000001907283793_section1437042610496"></a>**

将设置中的“Reset after success”去勾选。

## 全擦功能异常<a name="ZH-CN_TOPIC_0000002490639629"></a>

**问题描述<a name="zh-cn_topic_0000001907164113_zh-cn_topic_0279549084_section11476770"></a>**

点击“Erase all”后，未擦除成功或单板死机或有其他异常打印。

**解决办法<a name="zh-cn_topic_0000001907164113_section1437042610496"></a>**

Sparta 1.1.10.600之前版本不支持全擦功能，单板需烧写到Sparta 1.1.10.600及之后版本再执行全擦。

## USB或SLE烧写时无法找到目标设备<a name="ZH-CN_TOPIC_0000002490559697"></a>

**问题描述<a name="zh-cn_topic_0000002219655644_zh-cn_topic_0279549084_section11476770"></a>**

在USB或SLE烧写时，设备下拉列表中找不到名为HH6666（名称是代码决定）的设备中usage page为0xffb2（usage page是代码决定）的设备，但设备管理器中能看到HH6666设备。

**解决办法<a name="zh-cn_topic_0000002219655644_section1437042610496"></a>**

设备管理器中是否有HH6666，如果有就右键点击卸载设备，并勾选删除驱动，然后点击确定。如果没有则检查连线。

## 如何使用BurnTool读取Flash<a name="ZH-CN_TOPIC_0000002457440436"></a>

**问题描述<a name="zh-cn_topic_0000002335541389_zh-cn_topic_0000002332655109_section15813561206"></a>**

如何使用BurnTool进行读取Flash。

**解决办法<a name="zh-cn_topic_0000002335541389_zh-cn_topic_0000002332655109_section153594371014"></a>**

1.  BurnTool配置如下。

    ![](figures/zh-cn_image_0000002453917717.png)

    **参数说明：**图片中第7步的地址，为从0开始的地址，我们代码中使用的地址是在该基础上加上了偏移0x200000。

1.  开始读取Flash。

    ![](figures/zh-cn_image_0000002454038973.png)

## 如何使用BurnTool进行固件全擦<a name="ZH-CN_TOPIC_0000002457600068"></a>

**问题描述<a name="zh-cn_topic_0000002335501189_zh-cn_topic_0000002298695732_section15813561206"></a>**

如何使用BurnTool进行固件全擦。

**解决方法<a name="zh-cn_topic_0000002335501189_zh-cn_topic_0000002298695732_section94671521818"></a>**

按照下图步骤依次操作即可。

![](figures/zh-cn_image_0000002420480660.png)

