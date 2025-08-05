#
# Copyright: Copyright (c) Huawei Technologies Co., Ltd. 2025-2025.
#
# Description: Used for converting JSON inverted index files into document ID binary data files.
#

# 用于从json倒排索引文件转换为文档ID二进制数据文件
import json
import numpy as np
import os
import sys
from collections import defaultdict

files = sys.argv[1:]
user_arg_count = len(files)

def parse_json(file_path):
    # 输入倒排索引的json格式文件
    if not os.path.isfile(file_path):
        print("file:[", file_path, "] not exist. Skip it.")
        sys.exit(1)
    with open(file_path, 'r', encoding='utf-8') as file:
        data = json.load(file)
        file.close()

    # 根据json文件，分别输出每个词的doc_id，词频，词在文档中的位置到二进制数据文件中
    doc_id_file = open('doc_id_chunk_articles.bin', 'w')
    for term, doc_pos in data.items():
        # 用于计算doc_id的变化量，默认json中每个词的doc_id升序排列
        doc_id_base = 0
        doc_ids = []
        fres = []
        poses = []
        print("doc_id_delta, fre, pos")
        for doc, pos in doc_pos.items():
            for position in pos:
                print(int(doc) - doc_id_base, len(pos), position)
                doc_ids.append(int(doc) - doc_id_base)
                fres.append(len(pos))
                poses.append(position)

                doc_id_base = int(doc)
                if len(pos) != 1:
                    print(term, doc, len(pos), pos)
        # 二进制数据文件存盘
        save_as_binary(doc_id_file, doc_ids)

    doc_id_file.close()

def save_as_binary(f, lst):
    arr = np.array(lst, dtype=np.int32)
    arr.tofile(f)

if __name__ == "__main__":
    if user_arg_count != 1:
        print(f"The number of files the user needs to convert can only be one!")
        sys.exit(1)
    print(f"The file name that the user needs to convert is: {files[0]}")

    parse_json(files[0])
