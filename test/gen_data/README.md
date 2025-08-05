# 公开articles类数据集用户生成指南
## 一、概述
KNewPfordelta是一种专为‌高效压缩与快速解压倒排索引‌设计的整数压缩算法，测试使用的倒排索引数据集使用wikimedia数据源中articles类数据生成。
本文测试用例中使用的数据集需按照固定的二进制数据格式、分词方式生成。

本文介绍了公开articles类数据集用户生成流程。

## 二、环境安装说明
### 2.1 python模块安装
```
conda install nltk numpy
```
### 2.2 下载安装nltk_data
下载地址：`https://github.com/nltk/nltk_data`
下载zip包后，解压，将主目录下的packages文件改名为nltk_data，并将nltk_data放置替换在可搜索到的目录位置，如下：
```
>>> import nltk
>>> nltk.download('punkt_tab')

For more information see: https://www.tltk.org/data.html

Attempted to load tokenizers/punkt_tab/english/

Searched in:
  - '/root/nltk_data'
  - '/root/miniconda3/envs/newpfordelta/nltk_data'
  - '/root/miniconda3/envs/newpfordelta/share/nltk_data'
  - '/root/miniconda3/envs/newpfordelta/lib/nltk_data'
  - '/usr/share/nltk_data'
  - '/usr/local/share/nltk_data'
  - '/usr/lib/nltk_data'
  - '/usr/local/lib/nltk_data'
```
并将/path/nltk_data/tokenizers/下的punkt.zip和punkt_tab.zip解压。

## 三、使用说明
articles分类倒排索引数据集生成步骤：
1、下载articles分类的bz2格式公开wiki数据（https://dumps.wikimedia.org/enwiki/latest/）
例如：`enwiki-latest-pages-articles1.xml-p1p41242.bz2`等
2、将下载的系列数据文件转换为倒排索引json文件
```
python parse_articles_xml.py enwiki-latest-pages-articles1.xml-p1p41242.bz2 enwiki-latest-pages-articles2.xml-p41243p151573.bz2 enwiki-latest-pages-articles3.xml-p151574p311329.bz2 enwiki-latest-pages-articles4.xml-p311330p558391.bz2 enwiki-latest-pages-articles5.xml-p558392p958045.bz2
```
3、将json文件转换为字符集词频文件
```
python export_terms_and_freq.py inverted_index_articles.json
```
4、将json文件转换为文档ID二进制数据文件
```
python rebuild_inverted_index_for_chunk.py inverted_index_articles.json
```