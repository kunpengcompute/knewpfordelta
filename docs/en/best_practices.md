# Best Practices

The following uses the `enwiki-latest-pages-articles` dataset as an example to describe how to test the performance of the KNewPfordelta APIs. Before you start, obtain the source code of the KNewPfordelta APIs and compile the code by following the instructions in the [Installation Guide](installation_guide.md).

## Configuring the Dataset Generation Environment

1. Install Python 3.

    ```bash
    yum install python3 python3-devel python3-pip
    ```

2. Install conda.
    1. Obtain [conda](https://repo.anaconda.com/archive/index.html).
    2. Upload the downloaded `.sh` file to the server and run the following command (using `Anaconda3-2025.06-1-Linux-aarch64.sh` as an example):

        ```bash
        bash Anaconda3-2025.06-1-Linux-aarch64.sh
        ```

        During installation, the license terms will be displayed. Press `Enter` repeatedly to scroll through the content. When prompted with "Do you accept the license terms?", type `yes` to proceed. When prompted with "Do you wish to initialize Anaconda?", type `yes`.

    3. When the installation is complete, run the following command to activate the Anaconda environment:

        ```bash
        source ~/.bashrc
        ```

    4. Run the following command to verify the installation:

        ```bash
        conda --version
        ```

3. Install the Python module.

    ```bash
    conda install nltk numpy
    ```

4. Install nltk_data.
    1. Obtain [nltk_data](https://github.com/nltk/nltk_data).

        ```bash
        git clone https://github.com/nltk/nltk_data.git
        ```

    2. Rename the `packages` folder in the home directory to `nltk_data`.

        ```bash
        cd /path/to/nltk_data
        mv packages nltk_data
        ```

    3. Place `nltk_data` in a searchable directory.

        For example, if you place `nltk_data` in `/usr/local/nltk_data`, decompress the p`unkt.zip` and `punkt_tab.zip` files in `/usr/local/nltk_data/tokenizers/`.

        ```bash
        cp -r ./nltk_data /usr/local
        cd /usr/local/nltk_data/tokenizers
        unzip punkt.zip
        unzip punkt_tab.zip
        ```

    4. Install punkt_tab and stopwords.

        ```bash
        python
        >>> import nltk
        >>> import ssl
        >>> try:
        ...     _create_unverified_https_context = ssl._create_unverified_context
        ... except AttributeError:
        ...     pass
        ... else:
        ...     ssl._create_default_https_context = _create_unverified_https_context
        ... 
        >>> nltk.download('punkt_tab')
        >>> nltk.download('stopwords')
        >>> exit()
        ```

## Generating Datasets

The following describes how to generate an inverted index dataset for article classification.

1. Go to the dataset generation directory and download the publicly available wiki articles dump in `.bz2` format, for example, `enwiki-latest-pages-articles1.xml-p1p41242.bz2`.

    ```bash
    cd /path/to/knewpfordelta/test/gen_data
    wget https://dumps.wikimedia.org/enwiki/latest/enwiki-latest-pages-articles1.xml-p1p41242.bz2 --no-check-certificate
    ```

2. Convert the downloaded data file into a JSON file.

    ```bash
    python parse_articles_xml.py enwiki-latest-pages-articles1.xml-p1p41242.bz2
    ```

3. Convert the JSON files into a character frequency file `term_list_articles.txt` file.

    ```bash
    python export_terms_and_freq.py inverted_index_articles.json
    ```

4. Convert the JSON file into a binary data file `doc_id_chunk_articles.bin`.

    ```bash
    python rebuild_inverted_index_for_chunk.py inverted_index_articles.json
    ```

## Performance Tests

1. Perform a decompression test.

    Go to the test directory.

    ```bash
    cd /path/to/knewpfordelta
    ```

    - Perform a performance test. The input parameters are the term-frequency `.txt` file and the binary `.bin` file.

        ```bash
        numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
        ```

        The performance test result of KNewPfordelta is as follows:

        ![screenshot](figures/screenshot-2025-08-07-141107.png)

        `speed` indicates the decompression performance result.

    - Perform a function test.

        ```bash
        numactl -m 0 -c 0 ./newpfordelta_ut /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
        ```

        The function test result is as follows:

        ![screenshot](figures/screenshot-2025-08-07-141250.png)

        The command output displays the message indicating successful decompression.

2. Test the performance of unpack functions in handling exceptions.
    1. Delete the generated files.

        ```bash
        make clean
        ```

    2. Compile KNewPfordelta.

        ```bash
        make perf=1
        ```

    3. Test the performance.

        ```bash
        numactl -m 0 -c 0 ./newpfordelta_perf /path/to/term_list_articles.txt /path/to/doc_id_chunk_articles.bin
        ```

        The performance test result of KNewPfordelta is as follows:

        ![exception-value-test](figures/exception-value-test.png)

        The output shows the running performance of different unpack functions, broken down into time spent on normal values and exception values. It also shows their respective proportions to the total running time for each function. `Calls` indicates how many times each unpack function is called.
