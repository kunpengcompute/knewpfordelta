#
# Copyright: Copyright (c) Huawei Technologies Co., Ltd. 2025-2025.
#
# Description: Parse compressed XML files of wiki articles and generate inverted index JSON files.
#

# 用于解析wiki的article压缩xml文件，并生成倒排索引json文件
# doc_id为文件中的page id，注：不是revision id或contributor id
# word即term，过滤了a,the等停止词

# 在files列表中写入需要解析的所有bz2文件路径
# "enwiki-latest-pages-articles1.xml-p1p41242.bz2"
# "enwiki-latest-pages-articles2.xml-p41243p151573.bz2"
# "enwiki-latest-pages-articles3.xml-p151574p311329.bz2"
# "enwiki-latest-pages-articles4.xml-p311330p558391.bz2"
# "enwiki-latest-pages-articles5.xml-p558392p958045.bz2"

import gzip
import re
import xml.etree.ElementTree as ET
import nltk
from nltk.tokenize import word_tokenize
from nltk.corpus import stopwords
from nltk.stem import PorterStemmer
import bz2
import os
import sys
from collections import defaultdict
import json

inverted_index = defaultdict(lambda: defaultdict(list))
files = sys.argv[1:]
user_arg_count = len(files)

def parse_file(file_path):
    if not os.path.isfile(file_path):
        print("file[", file_path, "] not exist. Skip it.")
        return
    with bz2.open(file_path, "rt", encoding="utf-8") as f:
        tree = ET.iterparse(f, events=('start', 'end'))
        current_page = None
        for event, elem in tree:
            if event == 'start':
                if 'page' == elem.tag.split('}')[-1]:
                    current_page = {'id': None, 'text': None}
            elif event == 'end':
                if 'id' == elem.tag.split('}')[-1] and current_page and current_page['id'] == None:
                    current_page['id'] = elem.text
                elif 'text' == elem.tag.split('}')[-1] and current_page:
                    current_page['text'] = elem.text
                elif 'page' == elem.tag.split('}')[-1]:
                    print(f"Processed Page ID: {current_page['id']}")
                    doc_id = current_page['id']

                    if isinstance(current_page['text'], str):
                        text = current_page['text'].lower()
                    else:
                        elem.clear()
                        continue
                    words = word_tokenize(text)
                    stop_words = set(stopwords.words('english'))
                    stemmer = PorterStemmer()
                    words = [
                        word
                        for word in words
                        if word.isalnum() and word not in stop_words
                    ]
                    for pos, word in enumerate(words):
                        inverted_index[word][doc_id].append(pos)
                    elem.clear()

if __name__ == "__main__":
    if user_arg_count == 0:
        print(f"The number of files the user needs to convert cannot be 0!")
        sys.exit(1)
    print(f"The files name that the user needs to convert are: {files}")

    for file in files:
        parse_file(file)

    with open('inverted_index_articles.json', 'w') as f:
        json.dump(inverted_index, f)