#
# Copyright: Copyright (c) Huawei Technologies Co., Ltd. 2025-2025.
#
# Description: Reading the index of the binary data file for generating the inverted index doc_id.
#

# 用于生成倒排索引doc_id二进制数据文件的读取索引
import json
import numpy as np
import os
import sys
from collections import defaultdict

inverted_index = defaultdict(list)
files = sys.argv[1:]
user_arg_count = len(files)

def get_term_list(file_path):
    # 输入文件
    with open(file_path, 'r', encoding='utf-8') as file:
        data = json.load(file)
        file.close()
    # 生成倒排索引
    for term, doc_pos in data.items():
        doc_id_base = 0
        doc_ids = []
        for doc, pos in doc_pos.items():
            if len(pos) != 1:
                print(term, len(pos), pos)
            doc_ids.append(int(doc) - doc_id_base)
            doc_id_base = int(doc)

        inverted_index[term].append(len(doc_ids))
    # 输出倒排索引的 词-词频，后续可以根据词频从二进制数据文件中取数
    with open('term_list_articles.txt', 'w', encoding='utf-8') as f:
        for term, freq in inverted_index.items():
            f.write(str(term) + "\n")
            f.write(str(freq)[1:-1] + "\n")

if __name__ == "__main__":
    if user_arg_count != 1:
        print(f"The number of files the user needs to convert can only be one!")
        sys.exit(1)
    print(f"The file name that the user needs to convert is: {files[0]}")

    get_term_list(files[0])
