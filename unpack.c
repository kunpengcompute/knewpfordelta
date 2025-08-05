////
// Copyright: Copyright (c) Huawei Technologies Co., Ltd. 2025-2025.
//
// Description: Use the NEON vector instruction for data unpacking to optimize performance,
// controlled by the macro KP_OPTIMIZED.
//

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

#ifdef KP_OPTIMIZED
#include <stddef.h>
#include <arm_neon.h>
#endif
#include "unpack.h"

pf unpack[17] = {unpack0, unpack1, unpack2, unpack3, unpack4, unpack5, unpack6,
         unpack7, unpack8, unpack9, unpack10, unpack11, unpack12, unpack13,
         unpack16, unpack20, unpack32};

#ifndef KP_OPTIMIZED
void unpack0(unsigned int* p, unsigned int* w, int BS) {
  int i;
  for (i = 0; i < BS; i++) {
    p[i] = 0;
  }
}

void unpack1(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 1) {
        p[0] = (w[0] >> 31);
        p[1] = (w[0] >> 30) & 1;
        p[2] = (w[0] >> 29) & 1;
        p[3] = (w[0] >> 28) & 1;
        p[4] = (w[0] >> 27) & 1;
        p[5] = (w[0] >> 26) & 1;
        p[6] = (w[0] >> 25) & 1;
        p[7] = (w[0] >> 24) & 1;
        p[8] = (w[0] >> 23) & 1;
        p[9] = (w[0] >> 22) & 1;
        p[10] = (w[0] >> 21) & 1;
        p[11] = (w[0] >> 20) & 1;
        p[12] = (w[0] >> 19) & 1;
        p[13] = (w[0] >> 18) & 1;
        p[14] = (w[0] >> 17) & 1;
        p[15] = (w[0] >> 16) & 1;
        p[16] = (w[0] >> 15) & 1;
        p[17] = (w[0] >> 14) & 1;
        p[18] = (w[0] >> 13) & 1;
        p[19] = (w[0] >> 12) & 1;
        p[20] = (w[0] >> 11) & 1;
        p[21] = (w[0] >> 10) & 1;
        p[22] = (w[0] >> 9) & 1;
        p[23] = (w[0] >> 8) & 1;
        p[24] = (w[0] >> 7) & 1;
        p[25] = (w[0] >> 6) & 1;
        p[26] = (w[0] >> 5) & 1;
        p[27] = (w[0] >> 4) & 1;
        p[28] = (w[0] >> 3) & 1;
        p[29] = (w[0] >> 2) & 1;
        p[30] = (w[0] >> 1) & 1;
        p[31] = (w[0]) & 1;
    }
}

void unpack2(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 2) {
        p[0] = (w[0] >> 30);
        p[1] = (w[0] >> 28) & 3;
        p[2] = (w[0] >> 26) & 3;
        p[3] = (w[0] >> 24) & 3;
        p[4] = (w[0] >> 22) & 3;
        p[5] = (w[0] >> 20) & 3;
        p[6] = (w[0] >> 18) & 3;
        p[7] = (w[0] >> 16) & 3;
        p[8] = (w[0] >> 14) & 3;
        p[9] = (w[0] >> 12) & 3;
        p[10] = (w[0] >> 10) & 3;
        p[11] = (w[0] >> 8) & 3;
        p[12] = (w[0] >> 6) & 3;
        p[13] = (w[0] >> 4) & 3;
        p[14] = (w[0] >> 2) & 3;
        p[15] = (w[0]) & 3;
        p[16] = (w[1] >> 30);
        p[17] = (w[1] >> 28) & 3;
        p[18] = (w[1] >> 26) & 3;
        p[19] = (w[1] >> 24) & 3;
        p[20] = (w[1] >> 22) & 3;
        p[21] = (w[1] >> 20) & 3;
        p[22] = (w[1] >> 18) & 3;
        p[23] = (w[1] >> 16) & 3;
        p[24] = (w[1] >> 14) & 3;
        p[25] = (w[1] >> 12) & 3;
        p[26] = (w[1] >> 10) & 3;
        p[27] = (w[1] >> 8) & 3;
        p[28] = (w[1] >> 6) & 3;
        p[29] = (w[1] >> 4) & 3;
        p[30] = (w[1] >> 2) & 3;
        p[31] = (w[1]) & 3;
    }
}

void unpack3(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 3) {
        p[0] = (w[0] >> 29);
        p[1] = (w[0] >> 26) & 7;
        p[2] = (w[0] >> 23) & 7;
        p[3] = (w[0] >> 20) & 7;
        p[4] = (w[0] >> 17) & 7;
        p[5] = (w[0] >> 14) & 7;
        p[6] = (w[0] >> 11) & 7;
        p[7] = (w[0] >> 8) & 7;
        p[8] = (w[0] >> 5) & 7;
        p[9] = (w[0] >> 2) & 7;
        p[10] = (w[0] << 1) & 7;
        p[10] |= (w[1] >> 31);
        p[11] = (w[1] >> 28) & 7;
        p[12] = (w[1] >> 25) & 7;
        p[13] = (w[1] >> 22) & 7;
        p[14] = (w[1] >> 19) & 7;
        p[15] = (w[1] >> 16) & 7;
        p[16] = (w[1] >> 13) & 7;
        p[17] = (w[1] >> 10) & 7;
        p[18] = (w[1] >> 7) & 7;
        p[19] = (w[1] >> 4) & 7;
        p[20] = (w[1] >> 1) & 7;
        p[21] = (w[1] << 2) & 7;
        p[21] |= (w[2] >> 30);
        p[22] = (w[2] >> 27) & 7;
        p[23] = (w[2] >> 24) & 7;
        p[24] = (w[2] >> 21) & 7;
        p[25] = (w[2] >> 18) & 7;
        p[26] = (w[2] >> 15) & 7;
        p[27] = (w[2] >> 12) & 7;
        p[28] = (w[2] >> 9) & 7;
        p[29] = (w[2] >> 6) & 7;
        p[30] = (w[2] >> 3) & 7;
        p[31] = (w[2]) & 7;
    }
}

void unpack4(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 4) {
        p[0] = (w[0] >> 28);
        p[1] = (w[0] >> 24) & 15;
        p[2] = (w[0] >> 20) & 15;
        p[3] = (w[0] >> 16) & 15;
        p[4] = (w[0] >> 12) & 15;
        p[5] = (w[0] >> 8) & 15;
        p[6] = (w[0] >> 4) & 15;
        p[7] = (w[0]) & 15;
        p[8] = (w[1] >> 28);
        p[9] = (w[1] >> 24) & 15;
        p[10] = (w[1] >> 20) & 15;
        p[11] = (w[1] >> 16) & 15;
        p[12] = (w[1] >> 12) & 15;
        p[13] = (w[1] >> 8) & 15;
        p[14] = (w[1] >> 4) & 15;
        p[15] = (w[1]) & 15;
        p[16] = (w[2] >> 28);
        p[17] = (w[2] >> 24) & 15;
        p[18] = (w[2] >> 20) & 15;
        p[19] = (w[2] >> 16) & 15;
        p[20] = (w[2] >> 12) & 15;
        p[21] = (w[2] >> 8) & 15;
        p[22] = (w[2] >> 4) & 15;
        p[23] = (w[2]) & 15;
        p[24] = (w[3] >> 28);
        p[25] = (w[3] >> 24) & 15;
        p[26] = (w[3] >> 20) & 15;
        p[27] = (w[3] >> 16) & 15;
        p[28] = (w[3] >> 12) & 15;
        p[29] = (w[3] >> 8) & 15;
        p[30] = (w[3] >> 4) & 15;
        p[31] = (w[3]) & 15;
    }
}

void unpack5(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 5) {
        p[0] = (w[0] >> 27);
        p[1] = (w[0] >> 22) & 31;
        p[2] = (w[0] >> 17) & 31;
        p[3] = (w[0] >> 12) & 31;
        p[4] = (w[0] >> 7) & 31;
        p[5] = (w[0] >> 2) & 31;
        p[6] = (w[0] << 3) & 31;
        p[6] |= (w[1] >> 29);
        p[7] = (w[1] >> 24) & 31;
        p[8] = (w[1] >> 19) & 31;
        p[9] = (w[1] >> 14) & 31;
        p[10] = (w[1] >> 9) & 31;
        p[11] = (w[1] >> 4) & 31;
        p[12] = (w[1] << 1) & 31;
        p[12] |= (w[2] >> 31);
        p[13] = (w[2] >> 26) & 31;
        p[14] = (w[2] >> 21) & 31;
        p[15] = (w[2] >> 16) & 31;
        p[16] = (w[2] >> 11) & 31;
        p[17] = (w[2] >> 6) & 31;
        p[18] = (w[2] >> 1) & 31;
        p[19] = (w[2] << 4) & 31;
        p[19] |= (w[3] >> 28);
        p[20] = (w[3] >> 23) & 31;
        p[21] = (w[3] >> 18) & 31;
        p[22] = (w[3] >> 13) & 31;
        p[23] = (w[3] >> 8) & 31;
        p[24] = (w[3] >> 3) & 31;
        p[25] = (w[3] << 2) & 31;
        p[25] |= (w[4] >> 30);
        p[26] = (w[4] >> 25) & 31;
        p[27] = (w[4] >> 20) & 31;
        p[28] = (w[4] >> 15) & 31;
        p[29] = (w[4] >> 10) & 31;
        p[30] = (w[4] >> 5) & 31;
        p[31] = (w[4]) & 31;
    }
}

void unpack6(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 6) {
        p[0] = (w[0] >> 26);
        p[1] = (w[0] >> 20) & 63;
        p[2] = (w[0] >> 14) & 63;
        p[3] = (w[0] >> 8) & 63;
        p[4] = (w[0] >> 2) & 63;
        p[5] = (w[0] << 4) & 63;
        p[5] |= (w[1] >> 28);
        p[6] = (w[1] >> 22) & 63;
        p[7] = (w[1] >> 16) & 63;
        p[8] = (w[1] >> 10) & 63;
        p[9] = (w[1] >> 4) & 63;
        p[10] = (w[1] << 2) & 63;
        p[10] |= (w[2] >> 30);
        p[11] = (w[2] >> 24) & 63;
        p[12] = (w[2] >> 18) & 63;
        p[13] = (w[2] >> 12) & 63;
        p[14] = (w[2] >> 6) & 63;
        p[15] = (w[2]) & 63;
        p[16] = (w[3] >> 26);
        p[17] = (w[3] >> 20) & 63;
        p[18] = (w[3] >> 14) & 63;
        p[19] = (w[3] >> 8) & 63;
        p[20] = (w[3] >> 2) & 63;
        p[21] = (w[3] << 4) & 63;
        p[21] |= (w[4] >> 28);
        p[22] = (w[4] >> 22) & 63;
        p[23] = (w[4] >> 16) & 63;
        p[24] = (w[4] >> 10) & 63;
        p[25] = (w[4] >> 4) & 63;
        p[26] = (w[4] << 2) & 63;
        p[26] |= (w[5] >> 30);
        p[27] = (w[5] >> 24) & 63;
        p[28] = (w[5] >> 18) & 63;
        p[29] = (w[5] >> 12) & 63;
        p[30] = (w[5] >> 6) & 63;
        p[31] = (w[5]) & 63;
    }
}

void unpack7(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 7) {
        p[0] = (w[0] >> 25);
        p[1] = (w[0] >> 18) & 127;
        p[2] = (w[0] >> 11) & 127;
        p[3] = (w[0] >> 4) & 127;
        p[4] = (w[0] << 3) & 127;
        p[4] |= (w[1] >> 29);
        p[5] = (w[1] >> 22) & 127;
        p[6] = (w[1] >> 15) & 127;
        p[7] = (w[1] >> 8) & 127;
        p[8] = (w[1] >> 1) & 127;
        p[9] = (w[1] << 6) & 127;
        p[9] |= (w[2] >> 26);
        p[10] = (w[2] >> 19) & 127;
        p[11] = (w[2] >> 12) & 127;
        p[12] = (w[2] >> 5) & 127;
        p[13] = (w[2] << 2) & 127;
        p[13] |= (w[3] >> 30);
        p[14] = (w[3] >> 23) & 127;
        p[15] = (w[3] >> 16) & 127;
        p[16] = (w[3] >> 9) & 127;
        p[17] = (w[3] >> 2) & 127;
        p[18] = (w[3] << 5) & 127;
        p[18] |= (w[4] >> 27);
        p[19] = (w[4] >> 20) & 127;
        p[20] = (w[4] >> 13) & 127;
        p[21] = (w[4] >> 6) & 127;
        p[22] = (w[4] << 1) & 127;
        p[22] |= (w[5] >> 31);
        p[23] = (w[5] >> 24) & 127;
        p[24] = (w[5] >> 17) & 127;
        p[25] = (w[5] >> 10) & 127;
        p[26] = (w[5] >> 3) & 127;
        p[27] = (w[5] << 4) & 127;
        p[27] |= (w[6] >> 28);
        p[28] = (w[6] >> 21) & 127;
        p[29] = (w[6] >> 14) & 127;
        p[30] = (w[6] >> 7) & 127;
        p[31] = (w[6]) & 127;
    }
}

void unpack8(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 8) {
        p[0] = (w[0] >> 24);
        p[1] = (w[0] >> 16) & 255;
        p[2] = (w[0] >> 8) & 255;
        p[3] = (w[0]) & 255;
        p[4] = (w[1] >> 24);
        p[5] = (w[1] >> 16) & 255;
        p[6] = (w[1] >> 8) & 255;
        p[7] = (w[1]) & 255;
        p[8] = (w[2] >> 24);
        p[9] = (w[2] >> 16) & 255;
        p[10] = (w[2] >> 8) & 255;
        p[11] = (w[2]) & 255;
        p[12] = (w[3] >> 24);
        p[13] = (w[3] >> 16) & 255;
        p[14] = (w[3] >> 8) & 255;
        p[15] = (w[3]) & 255;
        p[16] = (w[4] >> 24);
        p[17] = (w[4] >> 16) & 255;
        p[18] = (w[4] >> 8) & 255;
        p[19] = (w[4]) & 255;
        p[20] = (w[5] >> 24);
        p[21] = (w[5] >> 16) & 255;
        p[22] = (w[5] >> 8) & 255;
        p[23] = (w[5]) & 255;
        p[24] = (w[6] >> 24);
        p[25] = (w[6] >> 16) & 255;
        p[26] = (w[6] >> 8) & 255;
        p[27] = (w[6]) & 255;
        p[28] = (w[7] >> 24);
        p[29] = (w[7] >> 16) & 255;
        p[30] = (w[7] >> 8) & 255;
        p[31] = (w[7]) & 255;
    }
}

void unpack9(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 9) {
        p[0] = (w[0] >> 23);
        p[1] = (w[0] >> 14) & 511;
        p[2] = (w[0] >> 5) & 511;
        p[3] = (w[0] << 4) & 511;
        p[3] |= (w[1] >> 28);
        p[4] = (w[1] >> 19) & 511;
        p[5] = (w[1] >> 10) & 511;
        p[6] = (w[1] >> 1) & 511;
        p[7] = (w[1] << 8) & 511;
        p[7] |= (w[2] >> 24);
        p[8] = (w[2] >> 15) & 511;
        p[9] = (w[2] >> 6) & 511;
        p[10] = (w[2] << 3) & 511;
        p[10] |= (w[3] >> 29);
        p[11] = (w[3] >> 20) & 511;
        p[12] = (w[3] >> 11) & 511;
        p[13] = (w[3] >> 2) & 511;
        p[14] = (w[3] << 7) & 511;
        p[14] |= (w[4] >> 25);
        p[15] = (w[4] >> 16) & 511;
        p[16] = (w[4] >> 7) & 511;
        p[17] = (w[4] << 2) & 511;
        p[17] |= (w[5] >> 30);
        p[18] = (w[5] >> 21) & 511;
        p[19] = (w[5] >> 12) & 511;
        p[20] = (w[5] >> 3) & 511;
        p[21] = (w[5] << 6) & 511;
        p[21] |= (w[6] >> 26);
        p[22] = (w[6] >> 17) & 511;
        p[23] = (w[6] >> 8) & 511;
        p[24] = (w[6] << 1) & 511;
        p[24] |= (w[7] >> 31);
        p[25] = (w[7] >> 22) & 511;
        p[26] = (w[7] >> 13) & 511;
        p[27] = (w[7] >> 4) & 511;
        p[28] = (w[7] << 5) & 511;
        p[28] |= (w[8] >> 27);
        p[29] = (w[8] >> 18) & 511;
        p[30] = (w[8] >> 9) & 511;
        p[31] = (w[8]) & 511;
    }
}

void unpack10(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 10) {
        p[0] = (w[0] >> 22);
        p[1] = (w[0] >> 12) & 1023;
        p[2] = (w[0] >> 2) & 1023;
        p[3] = (w[0] << 8) & 1023;
        p[3] |= (w[1] >> 24);
        p[4] = (w[1] >> 14) & 1023;
        p[5] = (w[1] >> 4) & 1023;
        p[6] = (w[1] << 6) & 1023;
        p[6] |= (w[2] >> 26);
        p[7] = (w[2] >> 16) & 1023;
        p[8] = (w[2] >> 6) & 1023;
        p[9] = (w[2] << 4) & 1023;
        p[9] |= (w[3] >> 28);
        p[10] = (w[3] >> 18) & 1023;
        p[11] = (w[3] >> 8) & 1023;
        p[12] = (w[3] << 2) & 1023;
        p[12] |= (w[4] >> 30);
        p[13] = (w[4] >> 20) & 1023;
        p[14] = (w[4] >> 10) & 1023;
        p[15] = (w[4]) & 1023;
        p[16] = (w[5] >> 22);
        p[17] = (w[5] >> 12) & 1023;
        p[18] = (w[5] >> 2) & 1023;
        p[19] = (w[5] << 8) & 1023;
        p[19] |= (w[6] >> 24);
        p[20] = (w[6] >> 14) & 1023;
        p[21] = (w[6] >> 4) & 1023;
        p[22] = (w[6] << 6) & 1023;
        p[22] |= (w[7] >> 26);
        p[23] = (w[7] >> 16) & 1023;
        p[24] = (w[7] >> 6) & 1023;
        p[25] = (w[7] << 4) & 1023;
        p[25] |= (w[8] >> 28);
        p[26] = (w[8] >> 18) & 1023;
        p[27] = (w[8] >> 8) & 1023;
        p[28] = (w[8] << 2) & 1023;
        p[28] |= (w[9] >> 30);
        p[29] = (w[9] >> 20) & 1023;
        p[30] = (w[9] >> 10) & 1023;
        p[31] = (w[9]) & 1023;
    }
}

void unpack11(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 11) {
        p[0] = (w[0] >> 21);
        p[1] = (w[0] >> 10) & 2047;
        p[2] = (w[0] << 1) & 2047;
        p[2] |= (w[1] >> 31);
        p[3] = (w[1] >> 20) & 2047;
        p[4] = (w[1] >> 9) & 2047;
        p[5] = (w[1] << 2) & 2047;
        p[5] |= (w[2] >> 30);
        p[6] = (w[2] >> 19) & 2047;
        p[7] = (w[2] >> 8) & 2047;
        p[8] = (w[2] << 3) & 2047;
        p[8] |= (w[3] >> 29);
        p[9] = (w[3] >> 18) & 2047;
        p[10] = (w[3] >> 7) & 2047;
        p[11] = (w[3] << 4) & 2047;
        p[11] |= (w[4] >> 28);
        p[12] = (w[4] >> 17) & 2047;
        p[13] = (w[4] >> 6) & 2047;
        p[14] = (w[4] << 5) & 2047;
        p[14] |= (w[5] >> 27);
        p[15] = (w[5] >> 16) & 2047;
        p[16] = (w[5] >> 5) & 2047;
        p[17] = (w[5] << 6) & 2047;
        p[17] |= (w[6] >> 26);
        p[18] = (w[6] >> 15) & 2047;
        p[19] = (w[6] >> 4) & 2047;
        p[20] = (w[6] << 7) & 2047;
        p[20] |= (w[7] >> 25);
        p[21] = (w[7] >> 14) & 2047;
        p[22] = (w[7] >> 3) & 2047;
        p[23] = (w[7] << 8) & 2047;
        p[23] |= (w[8] >> 24);
        p[24] = (w[8] >> 13) & 2047;
        p[25] = (w[8] >> 2) & 2047;
        p[26] = (w[8] << 9) & 2047;
        p[26] |= (w[9] >> 23);
        p[27] = (w[9] >> 12) & 2047;
        p[28] = (w[9] >> 1) & 2047;
        p[29] = (w[9] << 10) & 2047;
        p[29] |= (w[10] >> 22);
        p[30] = (w[10] >> 11) & 2047;
        p[31] = (w[10]) & 2047;
    }
}

void unpack12(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 12) {
        p[0] = (w[0] >> 20);
        p[1] = (w[0] >> 8) & 4095;
        p[2] = (w[0] << 4) & 4095;
        p[2] |= (w[1] >> 28);
        p[3] = (w[1] >> 16) & 4095;
        p[4] = (w[1] >> 4) & 4095;
        p[5] = (w[1] << 8) & 4095;
        p[5] |= (w[2] >> 24);
        p[6] = (w[2] >> 12) & 4095;
        p[7] = (w[2]) & 4095;
        p[8] = (w[3] >> 20);
        p[9] = (w[3] >> 8) & 4095;
        p[10] = (w[3] << 4) & 4095;
        p[10] |= (w[4] >> 28);
        p[11] = (w[4] >> 16) & 4095;
        p[12] = (w[4] >> 4) & 4095;
        p[13] = (w[4] << 8) & 4095;
        p[13] |= (w[5] >> 24);
        p[14] = (w[5] >> 12) & 4095;
        p[15] = (w[5]) & 4095;
        p[16] = (w[6] >> 20);
        p[17] = (w[6] >> 8) & 4095;
        p[18] = (w[6] << 4) & 4095;
        p[18] |= (w[7] >> 28);
        p[19] = (w[7] >> 16) & 4095;
        p[20] = (w[7] >> 4) & 4095;
        p[21] = (w[7] << 8) & 4095;
        p[21] |= (w[8] >> 24);
        p[22] = (w[8] >> 12) & 4095;
        p[23] = (w[8]) & 4095;
        p[24] = (w[9] >> 20);
        p[25] = (w[9] >> 8) & 4095;
        p[26] = (w[9] << 4) & 4095;
        p[26] |= (w[10] >> 28);
        p[27] = (w[10] >> 16) & 4095;
        p[28] = (w[10] >> 4) & 4095;
        p[29] = (w[10] << 8) & 4095;
        p[29] |= (w[11] >> 24);
        p[30] = (w[11] >> 12) & 4095;
        p[31] = (w[11]) & 4095;
    }
}

void unpack13(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 13) {
        p[0] = (w[0] >> 19);
        p[1] = (w[0] >> 6) & 8191;
        p[2] = (w[0] << 7) & 8191;
        p[2] |= (w[1] >> 25);
        p[3] = (w[1] >> 12) & 8191;
        p[4] = (w[1] << 1) & 8191;
        p[4] |= (w[2] >> 31);
        p[5] = (w[2] >> 18) & 8191;
        p[6] = (w[2] >> 5) & 8191;
        p[7] = (w[2] << 8) & 8191;
        p[7] |= (w[3] >> 24);
        p[8] = (w[3] >> 11) & 8191;
        p[9] = (w[3] << 2) & 8191;
        p[9] |= (w[4] >> 30);
        p[10] = (w[4] >> 17) & 8191;
        p[11] = (w[4] >> 4) & 8191;
        p[12] = (w[4] << 9) & 8191;
        p[12] |= (w[5] >> 23);
        p[13] = (w[5] >> 10) & 8191;
        p[14] = (w[5] << 3) & 8191;
        p[14] |= (w[6] >> 29);
        p[15] = (w[6] >> 16) & 8191;
        p[16] = (w[6] >> 3) & 8191;
        p[17] = (w[6] << 10) & 8191;
        p[17] |= (w[7] >> 22);
        p[18] = (w[7] >> 9) & 8191;
        p[19] = (w[7] << 4) & 8191;
        p[19] |= (w[8] >> 28);
        p[20] = (w[8] >> 15) & 8191;
        p[21] = (w[8] >> 2) & 8191;
        p[22] = (w[8] << 11) & 8191;
        p[22] |= (w[9] >> 21);
        p[23] = (w[9] >> 8) & 8191;
        p[24] = (w[9] << 5) & 8191;
        p[24] |= (w[10] >> 27);
        p[25] = (w[10] >> 14) & 8191;
        p[26] = (w[10] >> 1) & 8191;
        p[27] = (w[10] << 12) & 8191;
        p[27] |= (w[11] >> 20);
        p[28] = (w[11] >> 7) & 8191;
        p[29] = (w[11] << 6) & 8191;
        p[29] |= (w[12] >> 26);
        p[30] = (w[12] >> 13) & 8191;
        p[31] = (w[12]) & 8191;
    }
}

void unpack16(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 16) {
        p[0] = (w[0] >> 16);
        p[1] = (w[0]) & 65535;
        p[2] = (w[1] >> 16);
        p[3] = (w[1]) & 65535;
        p[4] = (w[2] >> 16);
        p[5] = (w[2]) & 65535;
        p[6] = (w[3] >> 16);
        p[7] = (w[3]) & 65535;
        p[8] = (w[4] >> 16);
        p[9] = (w[4]) & 65535;
        p[10] = (w[5] >> 16);
        p[11] = (w[5]) & 65535;
        p[12] = (w[6] >> 16);
        p[13] = (w[6]) & 65535;
        p[14] = (w[7] >> 16);
        p[15] = (w[7]) & 65535;
        p[16] = (w[8] >> 16);
        p[17] = (w[8]) & 65535;
        p[18] = (w[9] >> 16);
        p[19] = (w[9]) & 65535;
        p[20] = (w[10] >> 16);
        p[21] = (w[10]) & 65535;
        p[22] = (w[11] >> 16);
        p[23] = (w[11]) & 65535;
        p[24] = (w[12] >> 16);
        p[25] = (w[12]) & 65535;
        p[26] = (w[13] >> 16);
        p[27] = (w[13]) & 65535;
        p[28] = (w[14] >> 16);
        p[29] = (w[14]) & 65535;
        p[30] = (w[15] >> 16);
        p[31] = (w[15]) & 65535;
    }
}

void unpack20(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 20) {
        p[0] = (w[0] >> 12);
        p[1] = (w[0] << 8) & ((1 << 20) - 1);
        p[1] |= (w[1] >> 24);
        p[2] = (w[1] >> 4) & ((1 << 20) - 1);
        p[3] = (w[1] << 16) & ((1 << 20) - 1);
        p[3] |= (w[2] >> 16);
        p[4] = (w[2] << 4) & ((1 << 20) - 1);
        p[4] |= (w[3] >> 28);
        p[5] = (w[3] >> 8) & ((1 << 20) - 1);
        p[6] = (w[3] << 12) & ((1 << 20) - 1);
        p[6] |= (w[4] >> 20);
        p[7] = (w[4]) & ((1 << 20) - 1);
        p[8] = (w[5] >> 12);
        p[9] = (w[5] << 8) & ((1 << 20) - 1);
        p[9] |= (w[6] >> 24);
        p[10] = (w[6] >> 4) & ((1 << 20) - 1);
        p[11] = (w[6] << 16) & ((1 << 20) - 1);
        p[11] |= (w[7] >> 16);
        p[12] = (w[7] << 4) & ((1 << 20) - 1);
        p[12] |= (w[8] >> 28);
        p[13] = (w[8] >> 8) & ((1 << 20) - 1);
        p[14] = (w[8] << 12) & ((1 << 20) - 1);
        p[14] |= (w[9] >> 20);
        p[15] = (w[9]) & ((1 << 20) - 1);
        p[16] = (w[10] >> 12);
        p[17] = (w[10] << 8) & ((1 << 20) - 1);
        p[17] |= (w[11] >> 24);
        p[18] = (w[11] >> 4) & ((1 << 20) - 1);
        p[19] = (w[11] << 16) & ((1 << 20) - 1);
        p[19] |= (w[12] >> 16);
        p[20] = (w[12] << 4) & ((1 << 20) - 1);
        p[20] |= (w[13] >> 28);
        p[21] = (w[13] >> 8) & ((1 << 20) - 1);
        p[22] = (w[13] << 12) & ((1 << 20) - 1);
        p[22] |= (w[14] >> 20);
        p[23] = (w[14]) & ((1 << 20) - 1);
        p[24] = (w[15] >> 12);
        p[25] = (w[15] << 8) & ((1 << 20) - 1);
        p[25] |= (w[16] >> 24);
        p[26] = (w[16] >> 4) & ((1 << 20) - 1);
        p[27] = (w[16] << 16) & ((1 << 20) - 1);
        p[27] |= (w[17] >> 16);
        p[28] = (w[17] << 4) & ((1 << 20) - 1);
        p[28] |= (w[18] >> 28);
        p[29] = (w[18] >> 8) & ((1 << 20) - 1);
        p[30] = (w[18] << 12) & ((1 << 20) - 1);
        p[30] |= (w[19] >> 20);
        p[31] = (w[19]) & ((1 << 20) - 1);
    }
}

void unpack32(unsigned int* p, unsigned int* w, int BS) {
    int i;
    for (i = 0; i < BS; i += 32, p += 32, w += 32) {
        p[0] = w[0];
        p[1] = w[1];
        p[2] = w[2];
        p[3] = w[3];
        p[4] = w[4];
        p[5] = w[5];
        p[6] = w[6];
        p[7] = w[7];
        p[8] = w[8];
        p[9] = w[9];
        p[10] = w[10];
        p[11] = w[11];
        p[12] = w[12];
        p[13] = w[13];
        p[14] = w[14];
        p[15] = w[15];
        p[16] = w[16];
        p[17] = w[17];
        p[18] = w[18];
        p[19] = w[19];
        p[20] = w[20];
        p[21] = w[21];
        p[22] = w[22];
        p[23] = w[23];
        p[24] = w[24];
        p[25] = w[25];
        p[26] = w[26];
        p[27] = w[27];
        p[28] = w[28];
        p[29] = w[29];
        p[30] = w[30];
        p[31] = w[31];
    }
}
#else

static const size_t LANES_PER_BLOCK = 32;

void unpack0(unsigned int* p, unsigned int* w, int BS) {
      (void)w;
        const uint32x4x4_t ZERO_BLOCK = {{vdupq_n_u32(0), vdupq_n_u32(0), vdupq_n_u32(0), vdupq_n_u32(0)}};

          for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK) {
                vst1q_u32_x4(p, ZERO_BLOCK);
                    vst1q_u32_x4(p + 16, ZERO_BLOCK);
          }
}

void unpack1(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 1) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[8][4] = {{31, 30, 29, 28}, {27, 26, 25, 24}, {23, 22, 21, 20},
                                         {19, 18, 17, 16}, {15, 14, 13, 12}, {11, 10, 9, 8},
                                         {7, 6, 5, 4},     {3, 2, 1, 0}};
    const int32x4_t NEG_SHIFTS[8] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3])),
                                     vnegq_s32(vld1q_s32(SHIFTS[4])), vnegq_s32(vld1q_s32(SHIFTS[5])),
                                     vnegq_s32(vld1q_s32(SHIFTS[6])), vnegq_s32(vld1q_s32(SHIFTS[7]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, w += 1) {
        uint32_t *output = p + i;
        const uint32x4_t input_vec = vdupq_n_u32(*w);

        vst1q_u32_x4(output, (uint32x4x4_t){{vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[0]), MASK_VEC),
                                             vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[1]), MASK_VEC),
                                             vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[2]), MASK_VEC),
                                             vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[3]), MASK_VEC)}});
        vst1q_u32_x4(output + 16, (uint32x4x4_t){{vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[4]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[5]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[6]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(input_vec, NEG_SHIFTS[7]), MASK_VEC)}});
    }
}

void unpack2(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 2) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[4][4] = {{30, 28, 26, 24}, {22, 20, 18, 16}, {14, 12, 10, 8}, {6, 4, 2, 0}};
    const int32x4_t NEG_SHIFTS[4] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, w += 2, p += LANES_PER_BLOCK) {
        const uint32x4_t input_vec0 = vdupq_n_u32(w[0]);
        const uint32x4_t input_vec1 = vdupq_n_u32(w[1]);

        vst1q_u32_x4(p, (uint32x4x4_t){{vandq_u32(vshlq_u32(input_vec0, NEG_SHIFTS[0]), MASK_VEC),
                                        vandq_u32(vshlq_u32(input_vec0, NEG_SHIFTS[1]), MASK_VEC),
                                        vandq_u32(vshlq_u32(input_vec0, NEG_SHIFTS[2]), MASK_VEC),
                                        vandq_u32(vshlq_u32(input_vec0, NEG_SHIFTS[3]), MASK_VEC)}});
        vst1q_u32_x4(p + 16, (uint32x4x4_t){{vandq_u32(vshlq_u32(input_vec1, NEG_SHIFTS[0]), MASK_VEC),
                                             vandq_u32(vshlq_u32(input_vec1, NEG_SHIFTS[1]), MASK_VEC),
                                             vandq_u32(vshlq_u32(input_vec1, NEG_SHIFTS[2]), MASK_VEC),
                                             vandq_u32(vshlq_u32(input_vec1, NEG_SHIFTS[3]), MASK_VEC)}});
    }
}

void unpack3(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 3) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[8][4] = {{29, 26, 23, 20}, {17, 14, 11, 8}, {5, 2, 0, 28},
                                         {25, 22, 19, 16}, {13, 10, 7, 4},  {1, 0, 27, 24},
                                         {21, 18, 15, 12}, {9, 6, 3, 0}};
    const int32x4_t NEG_SHIFTS[8] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3])),
                                     vnegq_s32(vld1q_s32(SHIFTS[4])), vnegq_s32(vld1q_s32(SHIFTS[5])),
                                     vnegq_s32(vld1q_s32(SHIFTS[6])), vnegq_s32(vld1q_s32(SHIFTS[7]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, w += 3) {
        uint32_t *output = p + i;
        const uint32_t w0 = w[0], w1 = w[1], w2 = w[2];

        const uint32x4_t in0_h = vdupq_n_u32(w0);
        const uint32x4_t in0_l = vdupq_n_u32(w0);

        uint32x4_t in1_h = vdupq_n_u32(w0);
        in1_h = vsetq_lane_u32(w1, in1_h, 3);
        const uint32x4_t in1_l = vdupq_n_u32(w1);

        const uint32x4_t in2_h = vdupq_n_u32(w1);
        uint32x4_t in2_l = vdupq_n_u32(w1);
        in2_l = vsetq_lane_u32(w2, in2_l, 2);
        in2_l = vsetq_lane_u32(w2, in2_l, 3);

        const uint32x4_t in3_h = vdupq_n_u32(w2);
        const uint32x4_t in3_l = vdupq_n_u32(w2);

        vst1q_u32_x4(output, (uint32x4x4_t){{vandq_u32(vshlq_u32(in0_h, NEG_SHIFTS[0]), MASK_VEC),
                                             vandq_u32(vshlq_u32(in0_l, NEG_SHIFTS[1]), MASK_VEC),
                                             vandq_u32(vshlq_u32(in1_h, NEG_SHIFTS[2]), MASK_VEC),
                                             vandq_u32(vshlq_u32(in1_l, NEG_SHIFTS[3]), MASK_VEC)}});
        vst1q_u32_x4(output + 16, (uint32x4x4_t){{vandq_u32(vshlq_u32(in2_h, NEG_SHIFTS[4]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(in2_l, NEG_SHIFTS[5]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(in3_h, NEG_SHIFTS[6]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(in3_l, NEG_SHIFTS[7]), MASK_VEC)}});

        output[10] = ((w0 << 1) & MASK) | (w1 >> 31);
        output[21] = ((w1 << 2) & MASK) | (w2 >> 30);
    }
}

void unpack4(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 4) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[2][4] = {{28, 24, 20, 16}, {12, 8, 4, 0}};
    const int32x4_t NEG_SHIFTS[2] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, w += 4) {
        uint32_t *output = p + i;
        const uint32x4_t w0_vec = vdupq_n_u32(w[0]);
        const uint32x4_t w1_vec = vdupq_n_u32(w[1]);
        const uint32x4_t w2_vec = vdupq_n_u32(w[2]);
        const uint32x4_t w3_vec = vdupq_n_u32(w[3]);

        vst1q_u32_x4(output, (uint32x4x4_t){{vandq_u32(vshlq_u32(w0_vec, NEG_SHIFTS[0]), MASK_VEC),
                                             vandq_u32(vshlq_u32(w0_vec, NEG_SHIFTS[1]), MASK_VEC),
                                             vandq_u32(vshlq_u32(w1_vec, NEG_SHIFTS[0]), MASK_VEC),
                                             vandq_u32(vshlq_u32(w1_vec, NEG_SHIFTS[1]), MASK_VEC)}});
        vst1q_u32_x4(output + 16, (uint32x4x4_t){{vandq_u32(vshlq_u32(w2_vec, NEG_SHIFTS[0]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(w2_vec, NEG_SHIFTS[1]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(w3_vec, NEG_SHIFTS[0]), MASK_VEC),
                                                  vandq_u32(vshlq_u32(w3_vec, NEG_SHIFTS[1]), MASK_VEC)}});
    }
}

void unpack5(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 5) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[8][4] = {{27, 22, 17, 12}, {7, 2, 0, 24},   {19, 14, 9, 4}, {0, 26, 21, 16},
                                         {11, 6, 1, 0},    {23, 18, 13, 8}, {3, 0, 25, 20}, {15, 10, 5, 0}};
    const int32x4_t NEG_SHIFTS[8] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3])),
                                     vnegq_s32(vld1q_s32(SHIFTS[4])), vnegq_s32(vld1q_s32(SHIFTS[5])),
                                     vnegq_s32(vld1q_s32(SHIFTS[6])), vnegq_s32(vld1q_s32(SHIFTS[7]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, w += 5, p += LANES_PER_BLOCK) {
        const uint32_t w0 = w[0], w1 = w[1], w2 = w[2], w3 = w[3], w4 = w[4];

        const uint32x4_t in0 = vdupq_n_u32(w0);
        const uint32x4_t in1 = vsetq_lane_u32(w1, vdupq_n_u32(w0), 3);
        const uint32x4_t in2 = vdupq_n_u32(w1);
        const uint32x4_t in3 = vsetq_lane_u32(w1, vdupq_n_u32(w2), 0);
        const uint32x4_t in4 = vdupq_n_u32(w2);
        const uint32x4_t in5 = vdupq_n_u32(w3);
        uint32x4_t in6 = vdupq_n_u32(w3);
        in6 = vsetq_lane_u32(w4, in6, 2);
        in6 = vsetq_lane_u32(w4, in6, 3);
        const uint32x4_t in7 = vdupq_n_u32(w4);

        vst1q_u32_x4(
            p,
            (uint32x4x4_t){{vandq_u32(vshlq_u32(in0, NEG_SHIFTS[0]), MASK_VEC), vandq_u32(vshlq_u32(in1, NEG_SHIFTS[1]), MASK_VEC),
                            vandq_u32(vshlq_u32(in2, NEG_SHIFTS[2]), MASK_VEC), vandq_u32(vshlq_u32(in3, NEG_SHIFTS[3]), MASK_VEC)}});
        vst1q_u32_x4(
            p + 16,
            (uint32x4x4_t){{vandq_u32(vshlq_u32(in4, NEG_SHIFTS[4]), MASK_VEC), vandq_u32(vshlq_u32(in5, NEG_SHIFTS[5]), MASK_VEC),
                            vandq_u32(vshlq_u32(in6, NEG_SHIFTS[6]), MASK_VEC), vandq_u32(vshlq_u32(in7, NEG_SHIFTS[7]), MASK_VEC)}});

        p[6] = ((w0 << 3) & MASK) | (w1 >> 29);
        p[12] = ((w1 << 1) & MASK) | (w2 >> 31);
        p[19] = ((w2 << 4) & MASK) | (w3 >> 28);
        p[25] = ((w3 << 2) & MASK) | (w4 >> 30);
    }
}

void unpack6(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 6) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[4][4] = {{26, 20, 14, 8}, {2, 0, 22, 16}, {10, 4, 0, 24}, {18, 12, 6, 0}};
    const int32x4_t NEG_SHIFTS[4] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, w += 6, p += LANES_PER_BLOCK) {
        const uint32_t w0 = w[0], w1 = w[1], w2 = w[2], w3 = w[3], w4 = w[4], w5 = w[5];

        const uint32x4_t in0 = vdupq_n_u32(w0);
        const uint32x4_t in1 = vsetq_lane_u32(w0, vdupq_n_u32(w1), 0);
        const uint32x4_t in2 = vsetq_lane_u32(w2, vdupq_n_u32(w1), 3);
        const uint32x4_t in3 = vdupq_n_u32(w2);
        const uint32x4_t in4 = vdupq_n_u32(w3);
        const uint32x4_t in5 = vsetq_lane_u32(w3, vdupq_n_u32(w4), 0);
        const uint32x4_t in6 = vsetq_lane_u32(w5, vdupq_n_u32(w4), 3);
        const uint32x4_t in7 = vdupq_n_u32(w5);

        vst1q_u32_x4(
            p,
            (uint32x4x4_t){{vandq_u32(vshlq_u32(in0, NEG_SHIFTS[0]), MASK_VEC), vandq_u32(vshlq_u32(in1, NEG_SHIFTS[1]), MASK_VEC),
                            vandq_u32(vshlq_u32(in2, NEG_SHIFTS[2]), MASK_VEC), vandq_u32(vshlq_u32(in3, NEG_SHIFTS[3]), MASK_VEC)}});
        vst1q_u32_x4(
            p + 16,
            (uint32x4x4_t){{vandq_u32(vshlq_u32(in4, NEG_SHIFTS[0]), MASK_VEC), vandq_u32(vshlq_u32(in5, NEG_SHIFTS[1]), MASK_VEC),
                            vandq_u32(vshlq_u32(in6, NEG_SHIFTS[2]), MASK_VEC), vandq_u32(vshlq_u32(in7, NEG_SHIFTS[3]), MASK_VEC)}});

        p[5] = ((w0 << 4) & MASK) | (w1 >> 28);
        p[10] = ((w1 << 2) & MASK) | (w2 >> 30);
        p[21] = ((w3 << 4) & MASK) | (w4 >> 28);
        p[26] = ((w4 << 2) & MASK) | (w5 >> 30);
    }
}

void unpack7(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 7) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[8][4] = {{25, 18, 11, 4}, {0, 22, 15, 8}, {1, 0, 19, 12}, {5, 0, 23, 16},
                                         {9, 2, 0, 20},   {13, 6, 0, 24}, {17, 10, 3, 0}, {21, 14, 7, 0}};
    const int32x4_t NEG_SHIFTS[8] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3])),
                                     vnegq_s32(vld1q_s32(SHIFTS[4])), vnegq_s32(vld1q_s32(SHIFTS[5])),
                                     vnegq_s32(vld1q_s32(SHIFTS[6])), vnegq_s32(vld1q_s32(SHIFTS[7]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, w += 7, p += LANES_PER_BLOCK) {
        const uint32_t w0 = w[0], w1 = w[1], w2 = w[2], w3 = w[3], w4 = w[4], w5 = w[5], w6 = w[6];
        const uint32x4_t in0 = vdupq_n_u32(w0);
        const uint32x4_t in1 = vsetq_lane_u32(w0, vdupq_n_u32(w1), 0);
        const uint32x4_t in2 = vsetq_lane_u32(w1, vdupq_n_u32(w2), 0);
        const uint32x4_t in3 = vsetq_lane_u32(w2, vdupq_n_u32(w3), 0);
        const uint32x4_t in4 = vsetq_lane_u32(w4, vdupq_n_u32(w3), 3);
        const uint32x4_t in5 = vsetq_lane_u32(w5, vdupq_n_u32(w4), 3);
        const uint32x4_t in6 = vdupq_n_u32(w5);
        const uint32x4_t in7 = vdupq_n_u32(w6);

        vst1q_u32_x4(
            p,
            (uint32x4x4_t){{vandq_u32(vshlq_u32(in0, NEG_SHIFTS[0]), MASK_VEC), vandq_u32(vshlq_u32(in1, NEG_SHIFTS[1]), MASK_VEC),
                            vandq_u32(vshlq_u32(in2, NEG_SHIFTS[2]), MASK_VEC), vandq_u32(vshlq_u32(in3, NEG_SHIFTS[3]), MASK_VEC)}});
        vst1q_u32_x4(
            p + 16,
            (uint32x4x4_t){{vandq_u32(vshlq_u32(in4, NEG_SHIFTS[4]), MASK_VEC), vandq_u32(vshlq_u32(in5, NEG_SHIFTS[5]), MASK_VEC),
                            vandq_u32(vshlq_u32(in6, NEG_SHIFTS[6]), MASK_VEC), vandq_u32(vshlq_u32(in7, NEG_SHIFTS[7]), MASK_VEC)}});

        p[4] = ((w0 << 3) & MASK) | (w1 >> 29);
        p[9] = ((w1 << 6) & MASK) | (w2 >> 26);
        p[13] = ((w2 << 2) & MASK) | (w3 >> 30);
        p[18] = ((w3 << 5) & MASK) | (w4 >> 27);
        p[22] = ((w4 << 1) & MASK) | (w5 >> 31);
        p[27] = ((w5 << 4) & MASK) | (w6 >> 28);
    }
}

void unpack8(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 8) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    const int32x4_t NEG_SHIFT = vld1q_s32((const int32_t[]){-24, -16, -8, 0});

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 8) {
        uint32x4x2_t inputs = vld1q_u32_x2(w);

        uint32x4x4_t out1, out2;
        out1.val[0] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[0], 0), NEG_SHIFT), MASK_VEC);
        out1.val[1] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[0], 1), NEG_SHIFT), MASK_VEC);
        out1.val[2] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[0], 2), NEG_SHIFT), MASK_VEC);
        out1.val[3] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[0], 3), NEG_SHIFT), MASK_VEC);
        vst1q_u32_x4(p, out1);

        out2.val[0] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[1], 0), NEG_SHIFT), MASK_VEC);
        out2.val[1] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[1], 1), NEG_SHIFT), MASK_VEC);
        out2.val[2] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[1], 2), NEG_SHIFT), MASK_VEC);
        out2.val[3] = vandq_u32(vshlq_u32(vdupq_laneq_u32(inputs.val[1], 3), NEG_SHIFT), MASK_VEC);
        vst1q_u32_x4(p + 16, out2);
    }
}

void unpack9(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 9) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[8][4] = {{23, 14, 5, 0}, {19, 10, 1, 0}, {15, 6, 0, 20}, {11, 2, 0, 16},
                                         {7, 0, 21, 12}, {3, 0, 17, 8},  {0, 22, 13, 4}, {0, 18, 9, 0}};
    const int32x4_t NEG_SHIFTS[8] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3])),
                                     vnegq_s32(vld1q_s32(SHIFTS[4])), vnegq_s32(vld1q_s32(SHIFTS[5])),
                                     vnegq_s32(vld1q_s32(SHIFTS[6])), vnegq_s32(vld1q_s32(SHIFTS[7]))};

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 9) {
        const uint32x4_t w_vec0 = vld1q_u32(w);
        const uint32x4_t w_vec1 = vld1q_u32(w + 4);
        const uint32_t w8 = w[8];

        vst1q_u32_x4(p, (uint32x4x4_t){{vandq_u32(vshlq_u32(vdupq_laneq_u32(w_vec0, 0), NEG_SHIFTS[0]), MASK_VEC),
                                        vandq_u32(vshlq_u32(vdupq_laneq_u32(w_vec0, 1), NEG_SHIFTS[1]), MASK_VEC),
                                        vandq_u32(vshlq_u32(vsetq_lane_u32(vgetq_lane_u32(w_vec0, 3), vdupq_laneq_u32(w_vec0, 2), 3),
                                                            NEG_SHIFTS[2]),
                                                  MASK_VEC),
                                        vandq_u32(vshlq_u32(vsetq_lane_u32(vgetq_lane_u32(w_vec1, 0), vdupq_laneq_u32(w_vec0, 3), 3),
                                                            NEG_SHIFTS[3]),
                                                  MASK_VEC)}});

        vst1q_u32_x4(
            p + 16, (uint32x4x4_t){{vandq_u32(vshlq_u32(vcombine_u32(vget_low_u32(vdupq_laneq_u32(w_vec1, 0)),
                                                                     vget_low_u32(vdupq_laneq_u32(w_vec1, 1))),
                                                        NEG_SHIFTS[4]),
                                              MASK_VEC),
                                    vandq_u32(vshlq_u32(vcombine_u32(vget_low_u32(vdupq_laneq_u32(w_vec1, 1)),
                                                                     vget_low_u32(vdupq_laneq_u32(w_vec1, 2))),
                                                        NEG_SHIFTS[5]),
                                              MASK_VEC),
                                    vandq_u32(vshlq_u32((uint32x4_t){vgetq_lane_u32(w_vec1, 2), vgetq_lane_u32(w_vec1, 3),
                                                                     vgetq_lane_u32(w_vec1, 3), vgetq_lane_u32(w_vec1, 3)},
                                                        NEG_SHIFTS[6]),
                                              MASK_VEC),
                                    vandq_u32(vshlq_u32((uint32x4_t){vgetq_lane_u32(w_vec1, 3), w8, w8, w8}, NEG_SHIFTS[7]), MASK_VEC)}});

        const uint32_t w0 = vgetq_lane_u32(w_vec0, 0);
        const uint32_t w1 = vgetq_lane_u32(w_vec0, 1);
        const uint32_t w2 = vgetq_lane_u32(w_vec0, 2);
        const uint32_t w3 = vgetq_lane_u32(w_vec0, 3);
        const uint32_t w4 = vgetq_lane_u32(w_vec1, 0);
        const uint32_t w5 = vgetq_lane_u32(w_vec1, 1);
        const uint32_t w6 = vgetq_lane_u32(w_vec1, 2);
        const uint32_t w7 = vgetq_lane_u32(w_vec1, 3);
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                           
        p[3] = ((w0 << 4) & MASK) | (w1 >> 28);
        p[7] = ((w1 << 8) & MASK) | (w2 >> 24);
        p[10] = ((w2 << 3) & MASK) | (w3 >> 29);
        p[14] = ((w3 << 7) & MASK) | (w4 >> 25);
        p[17] = ((w4 << 2) & MASK) | (w5 >> 30);
        p[21] = ((w5 << 6) & MASK) | (w6 >> 26);
        p[24] = ((w6 << 1) & MASK) | (w7 >> 31);
        p[28] = ((w7 << 5) & MASK) | (w8 >> 27);
    }
}

void unpack10(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 10) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);
    static const int32_t SHIFTS[8][4] = {{22, 12, 2, 0}, {14, 4, 0, 16}, {6, 0, 18, 8}, {0, 20, 10, 0},
                                         {22, 12, 2, 0}, {14, 4, 0, 16}, {6, 0, 18, 8}, {0, 20, 10, 0}};
    const int32x4_t NEG_SHIFTS[8] = {vnegq_s32(vld1q_s32(SHIFTS[0])), vnegq_s32(vld1q_s32(SHIFTS[1])),
                                     vnegq_s32(vld1q_s32(SHIFTS[2])), vnegq_s32(vld1q_s32(SHIFTS[3])),
                                     vnegq_s32(vld1q_s32(SHIFTS[4])), vnegq_s32(vld1q_s32(SHIFTS[5])),
                                     vnegq_s32(vld1q_s32(SHIFTS[6])), vnegq_s32(vld1q_s32(SHIFTS[7]))};
                                                                                                                                                            
    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 10) {
        const uint32_t w0 = w[0], w1 = w[1], w2 = w[2], w3 = w[3], w4 = w[4], w5 = w[5], w6 = w[6], w7 = w[7],
                       w8 = w[8], w9 = w[9];

        vst1q_u32_x4(
            p, (uint32x4x4_t){{vandq_u32(vshlq_u32(vdupq_n_u32(w0), NEG_SHIFTS[0]), MASK_VEC),
                               vandq_u32(vshlq_u32(vcombine_u32(vdup_n_u32(w1), vset_lane_u32(w2, vdup_n_u32(w1), 1)), NEG_SHIFTS[1]),
                                         MASK_VEC),
                               vandq_u32(vshlq_u32(vcombine_u32(vdup_n_u32(w2), vdup_n_u32(w3)), NEG_SHIFTS[2]), MASK_VEC),
                               vandq_u32(vshlq_u32(vcombine_u32(vset_lane_u32(w4, vdup_n_u32(w3), 1), vdup_n_u32(w4)), NEG_SHIFTS[3]),
                                         MASK_VEC)}});

        vst1q_u32_x4(
            p + 16,
            (uint32x4x4_t){{vandq_u32(vshlq_u32(vdupq_n_u32(w5), NEG_SHIFTS[4]), MASK_VEC),
                            vandq_u32(vshlq_u32(vcombine_u32(vdup_n_u32(w6), vset_lane_u32(w7, vdup_n_u32(w6), 1)), NEG_SHIFTS[5]),
                                      MASK_VEC),
                            vandq_u32(vshlq_u32(vcombine_u32(vdup_n_u32(w7), vdup_n_u32(w8)), NEG_SHIFTS[6]), MASK_VEC),
                            vandq_u32(vshlq_u32(vcombine_u32(vset_lane_u32(w9, vdup_n_u32(w8), 1), vdup_n_u32(w9)), NEG_SHIFTS[7]),
                                      MASK_VEC)}});

        p[3] = ((w0 << 8) & MASK) | (w1 >> 24);
        p[6] = ((w1 << 6) & MASK) | (w2 >> 26);
        p[9] = ((w2 << 4) & MASK) | (w3 >> 28);
        p[12] = ((w3 << 2) & MASK) | (w4 >> 30);
        p[19] = ((w5 << 8) & MASK) | (w6 >> 24);
        p[22] = ((w6 << 6) & MASK) | (w7 >> 26);
        p[25] = ((w7 << 4) & MASK) | (w8 >> 28);
        p[28] = ((w8 << 2) & MASK) | (w9 >> 30);
    }
}

void unpack11(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 11) - 1;

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 11) {
        uint32x4_t v0 = vld1q_u32(w);
        uint32x4_t v1 = vld1q_u32(w + 4);
        uint32x4_t v2 = vld1q_u32(w + 8);

        uint32_t w0 = vgetq_lane_u32(v0, 0);
        uint32_t w1 = vgetq_lane_u32(v0, 1);
        uint32_t w2 = vgetq_lane_u32(v0, 2);
        uint32_t w3 = vgetq_lane_u32(v0, 3);
        uint32_t w4 = vgetq_lane_u32(v1, 0);
        uint32_t w5 = vgetq_lane_u32(v1, 1);
        uint32_t w6 = vgetq_lane_u32(v1, 2);
        uint32_t w7 = vgetq_lane_u32(v1, 3);
        uint32_t w8 = vgetq_lane_u32(v2, 0);
        uint32_t w9 = vgetq_lane_u32(v2, 1);
        uint32_t w10 = vgetq_lane_u32(v2, 2);

        p[0] = (w0 >> 21);
        p[1] = (w0 >> 10) & MASK;
        p[2] = (w0 << 1) & MASK;
        p[2] |= (w1 >> 31);
        p[3] = (w1 >> 20) & MASK;
        p[4] = (w1 >> 9) & MASK;
        p[5] = (w1 << 2) & MASK;
        p[5] |= (w2 >> 30);
        p[6] = (w2 >> 19) & MASK;
        p[7] = (w2 >> 8) & MASK;
        p[8] = (w2 << 3) & MASK;
        p[8] |= (w3 >> 29);
        p[9] = (w3 >> 18) & MASK;
        p[10] = (w3 >> 7) & MASK;
        p[11] = (w3 << 4) & MASK;
        p[11] |= (w4 >> 28);
        p[12] = (w4 >> 17) & MASK;
        p[13] = (w4 >> 6) & MASK;
        p[14] = (w4 << 5) & MASK;
        p[14] |= (w5 >> 27);
        p[15] = (w5 >> 16) & MASK;
        p[16] = (w5 >> 5) & MASK;
        p[17] = (w5 << 6) & MASK;
        p[17] |= (w6 >> 26);
        p[18] = (w6 >> 15) & MASK;
        p[19] = (w6 >> 4) & MASK;
        p[20] = (w6 << 7) & MASK;
        p[20] |= (w7 >> 25);
        p[21] = (w7 >> 14) & MASK;
        p[22] = (w7 >> 3) & MASK;
        p[23] = (w7 << 8) & MASK;
        p[23] |= (w8 >> 24);
        p[24] = (w8 >> 13) & MASK;
        p[25] = (w8 >> 2) & MASK;
        p[26] = (w8 << 9) & MASK;
        p[26] |= (w9 >> 23);
        p[27] = (w9 >> 12) & MASK;
        p[28] = (w9 >> 1) & MASK;
        p[29] = (w9 << 10) & MASK;
        p[29] |= (w10 >> 22);
        p[30] = (w10 >> 11) & MASK;
        p[31] = (w10)&MASK;
    }
}

void unpack12(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 12) - 1;

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 12) {
        uint32x4_t v0 = vld1q_u32(w);
        uint32x4_t v1 = vld1q_u32(w + 4);
        uint32x4_t v2 = vld1q_u32(w + 8);

        uint32_t w0 = vgetq_lane_u32(v0, 0);
        uint32_t w1 = vgetq_lane_u32(v0, 1);
        uint32_t w2 = vgetq_lane_u32(v0, 2);
        p[0] = (w0 >> 20);
        p[1] = (w0 >> 8) & MASK;
        p[2] = (w0 << 4) & MASK;
        p[2] |= (w1 >> 28);
        p[3] = (w1 >> 16) & MASK;
        p[4] = (w1 >> 4) & MASK;
        p[5] = (w1 << 8) & MASK;
        p[5] |= (w2 >> 24);
        p[6] = (w2 >> 12) & MASK;
        p[7] = (w2) & MASK;

        uint32_t w3 = vgetq_lane_u32(v0, 3);
        uint32_t w4 = vgetq_lane_u32(v1, 0);
        uint32_t w5 = vgetq_lane_u32(v1, 1);
        p[8] = (w3 >> 20);
        p[9] = (w3 >> 8) & MASK;
        p[10] = (w3 << 4) & MASK;
        p[10] |= (w4 >> 28);
        p[11] = (w4 >> 16) & MASK;
        p[12] = (w4 >> 4) & MASK;
        p[13] = (w4 << 8) & MASK;
        p[13] |= (w5 >> 24);
        p[14] = (w5 >> 12) & MASK;
        p[15] = (w5) & MASK;

        uint32_t w6 = vgetq_lane_u32(v1, 2);
        uint32_t w7 = vgetq_lane_u32(v1, 3);
        uint32_t w8 = vgetq_lane_u32(v2, 0);
        p[16] = (w6 >> 20);
        p[17] = (w6 >> 8) & MASK;
        p[18] = (w6 << 4) & MASK;
        p[18] |= (w7 >> 28);
        p[19] = (w7 >> 16) & MASK;
        p[20] = (w7 >> 4) & MASK;
        p[21] = (w7 << 8) & MASK;
        p[21] |= (w8 >> 24);
        p[22] = (w8 >> 12) & MASK;
        p[23] = (w8) & MASK;

        uint32_t w9 = vgetq_lane_u32(v2, 1);
        uint32_t w10 = vgetq_lane_u32(v2, 2);
        uint32_t w11 = vgetq_lane_u32(v2, 3);
        p[24] = (w9 >> 20);
        p[25] = (w9 >> 8) & MASK;
        p[26] = (w9 << 4) & MASK;
        p[26] |= (w10 >> 28);
        p[27] = (w10 >> 16) & MASK;
        p[28] = (w10 >> 4) & MASK;
        p[29] = (w10 << 8) & MASK;
        p[29] |= (w11 >> 24);
        p[30] = (w11 >> 12) & MASK;
        p[31] = (w11) & MASK;
    }
}

void unpack13(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 13) - 1;

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 13) {
        uint32x4_t v0 = vld1q_u32(w);
        uint32x4_t v1 = vld1q_u32(w + 4);
        uint32x4_t v2 = vld1q_u32(w + 8);
        uint32x4_t v3 = vld1q_u32(w + 12);

        uint32x4_t g0 = v0;
        uint32x4_t g1 = vextq_u32(v0, v1, 3);
        uint32x4_t g2 = vextq_u32(v1, v2, 2);
        uint32x4_t g3 = vextq_u32(v2, v3, 1);

        uint32_t g0_0 = vgetq_lane_u32(g0, 0);
        uint32_t g0_1 = vgetq_lane_u32(g0, 1);
        uint32_t g0_2 = vgetq_lane_u32(g0, 2);
        uint32_t g0_3 = vgetq_lane_u32(g0, 3);
        p[0] = (g0_0 >> 19);
        p[1] = (g0_0 >> 6) & MASK;
        p[2] = ((g0_0 << 7) | (g0_1 >> 25)) & MASK;
        p[3] = (g0_1 >> 12) & MASK;
        p[4] = ((g0_1 << 1) | (g0_2 >> 31)) & MASK;
        p[5] = (g0_2 >> 18) & MASK;
        p[6] = (g0_2 >> 5) & MASK;
        p[7] = ((g0_2 << 8) | (g0_3 >> 24)) & MASK;

        uint32_t g1_0 = vgetq_lane_u32(g1, 0);
        uint32_t g1_1 = vgetq_lane_u32(g1, 1);
        uint32_t g1_2 = vgetq_lane_u32(g1, 2);
        uint32_t g1_3 = vgetq_lane_u32(g1, 3);
        p[8] = (g1_0 >> 11) & MASK;
        p[9] = ((g1_0 << 2) | (g1_1 >> 30)) & MASK;
        p[10] = (g1_1 >> 17) & MASK;
        p[11] = (g1_1 >> 4) & MASK;
        p[12] = ((g1_1 << 9) | (g1_2 >> 23)) & MASK;
        p[13] = (g1_2 >> 10) & MASK;
        p[14] = ((g1_2 << 3) | (g1_3 >> 29)) & MASK;
        p[15] = (g1_3 >> 16) & MASK;

        uint32_t g2_0 = vgetq_lane_u32(g2, 0);
        uint32_t g2_1 = vgetq_lane_u32(g2, 1);
        uint32_t g2_2 = vgetq_lane_u32(g2, 2);
        uint32_t g2_3 = vgetq_lane_u32(g2, 3);
        p[16] = (g2_0 >> 3) & MASK;
        p[17] = ((g2_0 << 10) | (g2_1 >> 22)) & MASK;
        p[18] = (g2_1 >> 9) & MASK;
        p[19] = ((g2_1 << 4) | (g2_2 >> 28)) & MASK;
        p[20] = (g2_2 >> 15) & MASK;
        p[21] = (g2_2 >> 2) & MASK;
        p[22] = ((g2_2 << 11) | (g2_3 >> 21)) & MASK;
        p[23] = (g2_3 >> 8) & MASK;

        uint32_t g3_0 = vgetq_lane_u32(g3, 0);
        uint32_t g3_1 = vgetq_lane_u32(g3, 1);
        uint32_t g3_2 = vgetq_lane_u32(g3, 2);
        uint32_t g3_3 = vgetq_lane_u32(g3, 3);
        p[24] = ((g3_0 << 5) | (g3_1 >> 27)) & MASK;
        p[25] = (g3_1 >> 14) & MASK;
        p[26] = (g3_1 >> 1) & MASK;
        p[27] = ((g3_1 << 12) | (g3_2 >> 20)) & MASK;
        p[28] = (g3_2 >> 7) & MASK;
        p[29] = ((g3_2 << 6) | (g3_3 >> 26)) & MASK;
        p[30] = (g3_3 >> 13) & MASK;
        p[31] = g3_3 & MASK;
    }
}

void unpack16(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 16) - 1;
    const uint32x4_t MASK_VEC = vdupq_n_u32(MASK);

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 16) {
        uint32x4_t input0 = vld1q_u32(w);
        uint32x4_t high0 = vshrq_n_u32(input0, 16);
        uint32x4_t low0 = vandq_u32(input0, MASK_VEC);
        uint32x4x2_t inter0 = vzipq_u32(high0, low0);
        vst1q_u32_x2(p, inter0);

        uint32x4_t input1 = vld1q_u32(w + 4);
        uint32x4_t high1 = vshrq_n_u32(input1, 16);
        uint32x4_t low1 = vandq_u32(input1, MASK_VEC);
        uint32x4x2_t inter1 = vzipq_u32(high1, low1);
        vst1q_u32_x2(p + 8, inter1);

        uint32x4_t input2 = vld1q_u32(w + 8);
        uint32x4_t high2 = vshrq_n_u32(input2, 16);
        uint32x4_t low2 = vandq_u32(input2, MASK_VEC);
        uint32x4x2_t inter2 = vzipq_u32(high2, low2);
        vst1q_u32_x2(p + 16, inter2);

        uint32x4_t input3 = vld1q_u32(w + 12);
        uint32x4_t high3 = vshrq_n_u32(input3, 16);
        uint32x4_t low3 = vandq_u32(input3, MASK_VEC);
        uint32x4x2_t inter3 = vzipq_u32(high3, low3);
        vst1q_u32_x2(p + 24, inter3);
    }
}

void unpack20(unsigned int* p, unsigned int* w, int BS) {
    static const uint32_t MASK = (1U << 20) - 1;

    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += 20) {
        uint32x4_t v0 = vld1q_u32(w);
        uint32x4_t v1 = vld1q_u32(w + 4);
        uint32x4_t v2 = vld1q_u32(w + 8);
        uint32x4_t v3 = vld1q_u32(w + 12);
        uint32x4_t v4 = vld1q_u32(w + 16);

        p[0] = (vgetq_lane_u32(v0, 0) >> 12) & MASK;
        p[1] = ((vgetq_lane_u32(v0, 0) << 8) | (vgetq_lane_u32(v0, 1) >> 24)) & MASK;
        p[2] = (vgetq_lane_u32(v0, 1) >> 4) & MASK;
        p[3] = ((vgetq_lane_u32(v0, 1) << 16) | (vgetq_lane_u32(v0, 2) >> 16)) & MASK;
        p[4] = ((vgetq_lane_u32(v0, 2) << 4) | (vgetq_lane_u32(v0, 3) >> 28)) & MASK;
        p[5] = (vgetq_lane_u32(v0, 3) >> 8) & MASK;
        p[6] = ((vgetq_lane_u32(v0, 3) << 12) | (vgetq_lane_u32(v1, 0) >> 20)) & MASK;
        p[7] = vgetq_lane_u32(v1, 0) & MASK;

        uint32x4_t v5_8 = vextq_u32(v1, v2, 1);
        uint32_t w9 = vgetq_lane_u32(v2, 1);
        p[8] = (vgetq_lane_u32(v5_8, 0) >> 12) & MASK;
        p[9] = ((vgetq_lane_u32(v5_8, 0) << 8) | (vgetq_lane_u32(v5_8, 1) >> 24)) & MASK;
        p[10] = (vgetq_lane_u32(v5_8, 1) >> 4) & MASK;
        p[11] = ((vgetq_lane_u32(v5_8, 1) << 16) | (vgetq_lane_u32(v5_8, 2) >> 16)) & MASK;
        p[12] = ((vgetq_lane_u32(v5_8, 2) << 4) | (vgetq_lane_u32(v5_8, 3) >> 28)) & MASK;
        p[13] = (vgetq_lane_u32(v5_8, 3) >> 8) & MASK;
        p[14] = ((vgetq_lane_u32(v5_8, 3) << 12) | (w9 >> 20)) & MASK;
        p[15] = w9 & MASK;

        uint32x4_t v10_13 = vextq_u32(v2, v3, 2);
        uint32_t w14 = vgetq_lane_u32(v3, 2);
        p[16] = (vgetq_lane_u32(v10_13, 0) >> 12) & MASK;
        p[17] = ((vgetq_lane_u32(v10_13, 0) << 8) | (vgetq_lane_u32(v10_13, 1) >> 24)) & MASK;
        p[18] = (vgetq_lane_u32(v10_13, 1) >> 4) & MASK;
        p[19] = ((vgetq_lane_u32(v10_13, 1) << 16) | (vgetq_lane_u32(v10_13, 2) >> 16)) & MASK;
        p[20] = ((vgetq_lane_u32(v10_13, 2) << 4) | (vgetq_lane_u32(v10_13, 3) >> 28)) & MASK;
        p[21] = (vgetq_lane_u32(v10_13, 3) >> 8) & MASK;
        p[22] = ((vgetq_lane_u32(v10_13, 3) << 12) | (w14 >> 20)) & MASK;
        p[23] = w14 & MASK;

        uint32x4_t v15_18 = vextq_u32(v3, v4, 3);
        uint32_t w19 = vgetq_lane_u32(v4, 3);
        p[24] = (vgetq_lane_u32(v15_18, 0) >> 12) & MASK;
        p[25] = ((vgetq_lane_u32(v15_18, 0) << 8) | (vgetq_lane_u32(v15_18, 1) >> 24)) & MASK;
        p[26] = (vgetq_lane_u32(v15_18, 1) >> 4) & MASK;
        p[27] = ((vgetq_lane_u32(v15_18, 1) << 16) | (vgetq_lane_u32(v15_18, 2) >> 16)) & MASK;
        p[28] = ((vgetq_lane_u32(v15_18, 2) << 4) | (vgetq_lane_u32(v15_18, 3) >> 28)) & MASK;
        p[29] = (vgetq_lane_u32(v15_18, 3) >> 8) & MASK;
        p[30] = ((vgetq_lane_u32(v15_18, 3) << 12) | (w19 >> 20)) & MASK;
        p[31] = w19 & MASK;
    }
}

void unpack32(unsigned int* p, unsigned int* w, int BS) {
    for (size_t i = 0; i < BS; i += LANES_PER_BLOCK, p += LANES_PER_BLOCK, w += LANES_PER_BLOCK) {
        uint32x4x4_t block0 = vld1q_u32_x4(w);
        uint32x4x4_t block1 = vld1q_u32_x4(w + 16);

        vst1q_u32_x4(p, block0);
        vst1q_u32_x4(p + 16, block1);
    }
}

#endif