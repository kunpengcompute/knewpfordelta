////
// Copyright (c) 2012 Universidad de Concepción, Chile.
//
// Author: Diego Caro
//
// @UDEC_LICENSE_HEADER_START@
//
// @UDEC_LICENSE_HEADER_END@

////
// Copyright (c) 2008, WEST, Polytechnic Institute of NYU
//
// Redistribution and use in source and binary forms, with or without
// modification, are permitted provided that the following conditions are met:
//
//  1. Redistributions of source code must retain the above copyright notice,
//     this list of conditions and the following disclaimer.
//  2. Redistributions in binary form must reproduce the above copyright notice,
//     this list of conditions and the following disclaimer in the documentation
//     and/or other materials provided with the distribution.
//  3. Neither the name of WEST, Polytechnic Institute of NYU nor the names
//     of its contributors may be used to endorse or promote products derived
//     from this software without specific prior written permission.
//
// THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS
// "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
// LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR
// A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT
// OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,
// SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
// LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
// DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
// THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
// (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
// OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
//
// Author(s): Torsten Suel, Jiangong Zhang, Jinru He
//
// If you have any questions or problems with our code, please contact:
// jhe@cis.poly.edu
//

////
// This is an implementation of PForDelta algorithm for sorted integer arrays.
// The PForDelta coding method is fast but compression efficiency is not as good as Rice
// coding. It is a blockwise coding, so you need to first set the block size to
// either 32, 64, 128, or 256. The default block size is 128. If the input
// buffer to the Compression() function is greater in size than the block size,
// any integers past the block size will be discarded.
// The meta data is stored as an uncompressed integer written at the beginning
// of the buffer; it includes the number of bits used per integer, the block
// size, and the number of integers coded without exceptions.
//
// 1. Original algorithm from:
//     http://citeseerx.ist.psu.edu/viewdoc/summary?doi=10.1.1.101.3316 and
//     http://dx.doi.org/10.1109/ICDE.2006.150
//
// 2. Optimizacion from:
//     http://www2008.org/papers/pdf/p387-zhangA.pdf
//
// Alternative implementations:
//   * C++ http://code.google.com/p/poly-ir-toolkit/source/browse/trunk/src/compression_toolkit/pfor_coding.cc
//   * Java https://github.com/hyan/kamikaze/blob/master/src/main/java/com/kamikaze/pfordelta/PForDelta.java
//
// This code is based on an implementation in C++ of the Poly-IR-Toolkit.
// It's available at http://code.google.com/p/poly-ir-toolkit/source/browse/trunk/src/compression_toolkit/pfor_coding.cc
//

////
// Modifications:
// - 2025 BoostKit: Encode and decode exceptions with KNewPfordelta algorithm.

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#ifdef UNPACK_TIME
#include <stdint.h>
#include <time.h>
#endif

#include "pfordelta.h"
#include "pack.h" //for pack function
#include "unpack.h"

#ifdef UNPACK_TIME
double g_UnpackTimeSum[17] = {0.0};
uint64_t g_UnpackCount[17] = {0};
double g_ExceptTimeSum[17] = {0.0};
uint64_t g_ExceptCount[17] = {0};
#endif

extern pf unpack[17]; //array to the unpack functions defined in unpack.h

int block_size = 128; // can be 32, 64, 128, 256
                      // depende del tamaño del size <64, <128, <256

//All possible values of b in the PForDelta algorithm
int pfor_cnum[17] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,16,20,32};

float FRAC = 0.1; // percent of exceptions in block_size

//
// Compress an integer array using PForDelta
// Parameters:
//    input pointer to the array of integers to compress
//    output pointer to the array of compressed integers
//    size (not used)
// Returns:
//    the number of 32-bits words used to compress the input
int pfor_compress(unsigned int *input, unsigned int *output, int size) {
    int flag = -1; // ?
    unsigned int* w;
    int k; // ?
    for (k = 0; flag < 0; k++) {
        w = output + 1;
        flag = pfor_encode_new(&w, input, k);
    }

    *output = flag;
    return w - output;
}

// w: output
// p: input
// j: ?
int pfor_encode_new(unsigned int** w, unsigned int* p, int num) {
    // bb bit size of exceptions
    // t code for bit size exceptions
    // i index to retrieve all numbers in block size
    // n index for exceptions
    // s
    int i, n, bb, t, s;
    unsigned int m; // largest number in sequence
    int b = pfor_cnum[num + 1]; // the b value in pfordelta :)

    unsigned int out[block_size]; // array for non-exceptions
    unsigned int ex[block_size];  // array for exceptions index

    //printf("unsing b = %d bits\n",b);

    // All numbers in 32bit code, worst case
    if (b == 32) {
    for (i = 0; i < block_size; i++) {
        (*w)[i] = p[i];
    }
    *w += block_size;
    return ((num << 12) + (2 << 10));
    }

    // Selecting exceptions and non-exceptions
    for (n = 0, i = 0; i < block_size; i++) {
        out[i] = p[i];
        if (p[i] >= (unsigned) (1 << b)) // p[i] fits in b bits?
            ex[n++] = i;
    }

    if ( (double) (n) <= FRAC * (double) (block_size)) {
        // non-exceptions in b bits

        // Find the largest number we're encoding.
        for (m = 0, i = 0; i < block_size; i++) {
            if (p[i] > m)
                m = p[i];
        }

        // Setting bit size for exceptions 8, 16 or 32 bits
        if (m < 256) {
            bb = 8;
            t = 0;
        } else if (m < 65536) {
            bb = 16;
            t = 1;
        } else {
            bb = 32;
            t = 2;
        }

        //printf("using %d bits for exceptions\n",bb);

        // s*bytes is the size of the b-bits words non-exception
        s = ((b * block_size) >> 5);
        for (i = 0; i < s; i++) {
            (*w)[i] = 0;
        }
        pack(out, b, block_size, *w);
        *w += s;

        // exceptions in bb bits
        // size*(8+bb-b)bits of the excepcion array
        s = (((8 + bb - b) * n) >> 5) + (((((8 + bb - b) * n) & 31) > 0) ? 1 : 0);
        for (i = 0; i < s; i++) {
            (*w)[i] = 0;
        }
        pack_except(out, b, ex, bb, n, *w);
        *w += s;
        return ((num << 12) + (t << 10) + n); // this is the header!!!
    }

    return -1;
}

//
// Decompress an integer array using PForDelta
// Parameters:
//    input pointer to the array of compressed integers to decompress
//    output pointer to the array of integers
//    size (not used)
// Returns:
//    the number of 32-bits consumed in input
//
int pfor_decompress(unsigned int* input, unsigned int* output, int size) {
    if (input == NULL || output == NULL || size <= 0) {
        return -1;
    }
#ifdef UNPACK_TIME
    struct timespec startSpec, endSpec;
#endif
    unsigned int* tmp = input;
    int __attribute__((aligned(256))) flag = *tmp;
    int local_unpack_count = ((flag >> 12) & 15) + 1;
    int local_b = pfor_cnum[local_unpack_count];
    int local_t = (flag >> 10) & 3;
    if (local_t > 2) {
        return -1;
    }
    int local_start = flag & 1023;
    if (local_start > size) {
        return -1;
    }
    tmp++;
    int i, s, bp, wp, bb;
    unsigned int x;

#ifdef UNPACK_TIME
    clock_gettime(CLOCK_MONOTONIC, &startSpec);
#endif

    switch (local_unpack_count) {
        case 1: unpack1(output, tmp, size); break;
        case 2: unpack2(output, tmp, size); break;
        case 3: unpack3(output, tmp, size); break;
        case 4: unpack4(output, tmp, size); break;
        case 5: unpack5(output, tmp, size); break;
        case 6: unpack6(output, tmp, size); break;
        case 7: unpack7(output, tmp, size); break;
        case 8: unpack8(output, tmp, size); break;
        case 9: unpack9(output, tmp, size); break;
        case 10: unpack10(output, tmp, size); break;
        case 11: unpack11(output, tmp, size); break;
        case 12: unpack12(output, tmp, size); break;
        case 13: unpack13(output, tmp, size); break;
        case 14: unpack16(output, tmp, size); break;
        case 15: unpack20(output, tmp, size); break;
        case 16: unpack32(output, tmp, size); break;
        default: unpack[local_unpack_count](output, tmp, size); break;
    }

#ifdef UNPACK_TIME
    clock_gettime(CLOCK_MONOTONIC, &endSpec);
    double unpackTime = (endSpec.tv_sec - startSpec.tv_sec) * 1000000000.0 +
                         (endSpec.tv_nsec - startSpec.tv_nsec);
    g_UnpackTimeSum[local_unpack_count] += unpackTime;
    g_UnpackCount[local_unpack_count]++;
#endif

#ifdef UNPACK_TIME
    clock_gettime(CLOCK_MONOTONIC, &startSpec);
#endif

    if (local_b > 0 && size > INT_MAX / local_b) {
        fprintf(stderr, "Error: The size is out of range\n");
        return -1;
    }
    tmp += (((size_t)local_b * (size_t)size) >> 5);

    bb = 8 * (0x1 << local_t);
    for (i = 0, bp = 0; i < local_start; i++) {
        wp = bp >> 5;
        s = 32 - 8 - (bp & 31);
        if (s >= 0) {
            x = (tmp[wp] >> s) & 0xFF;
        } else {
            s = -s;
            x = (tmp[wp] << s) & 0xFF;
            x |= ((tmp[wp + 1] >> (32 - s)) & ((0x1 << s) - 1));
        }
        bp += 8;

        if (x >= size) {
            return -1;
        }

        wp = bp >> 5;
        s = 32 - (bb - local_b) - (bp & 31);
        if (s >= 0) {
            output[x] |= (((tmp[wp] >> s) & ((0x1 << (bb - local_b)) - 1)) << local_b);
        } else {
            s = -s;
            output[x] |= ((tmp[wp] & ((0x1 << (bb - local_b - s)) - 1)) << (local_b + s));
            output[x] |= (((tmp[wp + 1] >> (32 - s)) & ((0x1 << s) - 1)) << local_b);
        }
        bp += (bb - local_b);
    }

    wp = (bp >> 5) + (((bp & 31) > 0) ? 1 : 0);
    tmp += wp;

#ifdef UNPACK_TIME
    clock_gettime(CLOCK_MONOTONIC, &endSpec);
    double exceptTime = (endSpec.tv_sec - startSpec.tv_sec) * 1000000000.0 +
                         (endSpec.tv_nsec - startSpec.tv_nsec);
    g_ExceptTimeSum[local_unpack_count] += exceptTime;
    g_ExceptCount[local_unpack_count]++;
#endif

    return tmp - input;
}
