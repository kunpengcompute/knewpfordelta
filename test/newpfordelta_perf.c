////
// Copyright: Copyright (c) Huawei Technologies Co., Ltd. 2025-2025.
//
// Description: Perf test for KNewPfordelta algorithm.
//

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>
#include <string.h>
#include <time.h>
#include "../coding_policy.h"
#define ALIGNED_256

#ifdef UNPACK_TIME
#include <stdint.h>
extern double g_UnpackTimeSum[];
extern uint64_t g_UnpackCount[];
extern double g_ExceptTimeSum[];
extern uint64_t g_ExceptCount[];
extern int pfor_cnum[];
#endif

typedef struct termdef {
    char *term_name;
    unsigned int term_freq;
    unsigned int *doclist;
    unsigned int *encoded;
    unsigned int *decoded;
    struct termdef *next;
} term_t;

static inline bool ends_with_txt(const char *str) {
    if (str == NULL) return false;

    size_t len = strlen(str);
    size_t ext_len = strlen(".txt");

    if (len < ext_len) return false;

    return strcmp(str + len - ext_len, ".txt") == 0;
}

static inline bool ends_with_bin(const char *str) {
    if (str == NULL) return false;

    size_t len = strlen(str);
    size_t ext_len = strlen(".bin");

    if (len < ext_len) return false;

    return strcmp(str + len - ext_len, ".bin") == 0;
}

static void free_terms(term_t *terms) {
    term_t *current = terms;
    while (current != NULL) {
        term_t *next = current->next;
        free(current->term_name);
        if (current->doclist) free(current->doclist);
        if (current->encoded) free(current->encoded);
        if (current->decoded) free(current->decoded);
        free(current);
        current = next;
    }
}

// Example of usage
int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Error: The dataset requires a word frequency file(.txt) and a binary doc_id data file(.bin).\n");
        fprintf(stderr, "Example: %s term_list_articles.txt doc_id_chunk_articles.bin\n", argv[0]);
        return 1;
    }

    term_t * terms = NULL;
    term_t * last_term = terms;
    term_t * cur_term = terms;
    int block_size = 128;

    FILE *termfile = NULL, *doclistfile = NULL;
    char *linebuffer;
    size_t linecap = 0;
    int ret = 0;
    if (ends_with_txt(argv[1])) {
        termfile = fopen(argv[1], "r");
    } else if (ends_with_txt(argv[2])) {
        termfile = fopen(argv[2], "r");
    }
    if (ends_with_bin(argv[1])) {
        doclistfile = fopen(argv[1], "rb");
    } else if (ends_with_bin(argv[2])) {
        doclistfile = fopen(argv[2], "rb");
    }

    if (!termfile || !doclistfile) {
        if (termfile) {
            fclose(termfile);
            termfile = NULL;
        }
        if (doclistfile) {
            fclose(doclistfile);
            doclistfile = NULL;
        }
        fprintf(stderr, "File open failed: %s\n", !termfile ? "term file" : "doclist file");
        return -1;
    }
    unsigned int isfreq = 0;
    while (getline(&linebuffer, &linecap, termfile) != -1) {
        linebuffer[strcspn(linebuffer, "\n")] = 0;
        if (!isfreq) {
            term_t *new_term = (term_t *)malloc(sizeof(term_t));
            if (!new_term) {
                ret = -1;
                goto cleanup;
            }
            memset(new_term, 0, sizeof(term_t));
            new_term->term_name = strdup(linebuffer);
            if (!new_term->term_name) {
                free(new_term);
                ret = -1;
                goto cleanup;
            }
            if (!terms) terms = new_term;
            else last_term->next = new_term;
            last_term = new_term;
        } else {
            if (!last_term) {
                ret = -1;
                goto cleanup;
            }
            last_term->term_freq = strtoul(linebuffer, NULL, 10);
            int docbufsize = ((last_term->term_freq + block_size - 1) / block_size) * block_size;
#ifdef ALIGNED_256
            last_term->doclist = (unsigned int *)aligned_alloc(256, sizeof(unsigned int) * docbufsize);
#else
            last_term->doclist = (unsigned int *)malloc(sizeof(unsigned int) * docbufsize);
#endif      
            if (!last_term->doclist) {
                ret = -1;
                goto cleanup;
            }
            if (fread(last_term->doclist, sizeof(unsigned int), last_term->term_freq, doclistfile) != last_term->term_freq) {
                fprintf(stderr, "Doclist data incomplete\n");
                ret = -1;
                goto cleanup;
            }
#ifdef ALIGNED_256
            last_term->encoded = (unsigned int *) aligned_alloc(256,  docbufsize * sizeof(unsigned int));
            last_term->decoded = (unsigned int *) aligned_alloc(256,  docbufsize * sizeof(unsigned int));
#else
            last_term->encoded = (unsigned int *)malloc(docbufsize * sizeof(unsigned int));
            last_term->decoded = (unsigned int *)malloc(docbufsize * sizeof(unsigned int));
#endif
            memset(last_term->encoded, 0, docbufsize * sizeof(unsigned int));
            memset(last_term->decoded, 0, docbufsize * sizeof(unsigned int));
        }
        isfreq = 1 - isfreq;
    }
    if (termfile) {
        fclose(termfile);
        termfile = NULL;
    }
    if (doclistfile) {
        fclose(doclistfile);
        doclistfile = NULL;
    }
    if (linebuffer != NULL) {
        free(linebuffer);
        linebuffer = NULL;
    }

    if (terms != NULL) {
        cur_term = terms;
        int total_terms = 0;
        int total_freq = 0;
        while (cur_term != NULL) {
            total_terms++;
            total_freq += cur_term->term_freq;
            cur_term = cur_term->next;
        }
        printf("Get terms in total: %d, frequency in total: %d\n", total_terms, total_freq);
    }

    cur_term = terms;
    long coded_size = 0;
    long output_size = 0;
    long term_cnt = 0;
    struct timespec starttime, endtime;

    long loop = 1000;
    double escapted = 0.0;
    while (cur_term != NULL) {
        if (cur_term->term_freq < block_size) { cur_term = cur_term->next; continue;}

        coded_size += compress_pfordelta(cur_term->doclist, cur_term->encoded, cur_term->term_freq, block_size);

        clock_gettime(CLOCK_MONOTONIC, &starttime);
        for (long loopidx = 0; loopidx < loop; loopidx++) {
            term_cnt += cur_term->term_freq;
            output_size += decompress_pfordelta(cur_term->encoded, cur_term->decoded, cur_term->term_freq, block_size);
        }

        clock_gettime(CLOCK_MONOTONIC, &endtime);
        escapted += ((endtime.tv_sec - starttime.tv_sec) + (endtime.tv_nsec - starttime.tv_nsec) / 1000000000.0);
        cur_term = cur_term->next;
    }

#ifndef UNPACK_TIME
    printf("Input term number: %ld,  encoded size: %ld, compression ratio: %.4f, speed: %.4f MB/s\n",
        term_cnt,  output_size, output_size/((double)term_cnt), ((double)term_cnt * sizeof(unsigned int))/escapted/1024/1024);
#endif

#ifdef UNPACK_TIME
    printf("PForDelta Performance Statistics (ns):\n");
    printf("----------------------------------\n");

    for (int i = 0; i < 17; ++i) {
        if (g_UnpackCount[i] > 0) {
            double unpackAvg = g_UnpackTimeSum[i] / g_UnpackCount[i];
            double exceptAvg = g_ExceptTimeSum[i] / g_ExceptCount[i];
            double totalAvg = unpackAvg + exceptAvg;

            double unpackPct = (unpackAvg / totalAvg) * 100;
            double exceptPct = (exceptAvg / totalAvg) * 100;

            printf("Case %2d: Unpack%d %7.1f ns (%6.1f%%) | Except %7.1f ns (%6.1f%%) | Calls %8lu\n",
                    i, pfor_cnum[i], unpackAvg, unpackPct, exceptAvg, exceptPct, g_UnpackCount[i]);
        }
    }
#endif

cleanup:
    if (linebuffer) free(linebuffer);
    if (termfile) fclose(termfile);
    if (doclistfile) fclose(doclistfile);
    free_terms(terms);

    return ret;
}
