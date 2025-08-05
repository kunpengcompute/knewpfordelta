////
// Copyright: Copyright (c) Huawei Technologies Co., Ltd. 2025-2025.
//
// Description: Pack exceptions with KNewPfordelta algorithm.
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

////
// It includes some basic bitwise operations.

#ifndef PACK_H_
#define PACK_H_

void pack(unsigned int* v, unsigned int b, unsigned int n, unsigned int* w);

/*
 * @brief It is an extension or variant of the pack function, used in the expcetional data handling scenarios of PForDelta encoding
 * @param v Original data array (uncompressed integers)
 * @param b The bit width of non-exceptional data(e.g., 8, 16, 32)
 * @param idx The index array of exceptional data
 * @param bb The bit width of exceptional data (usually larger than b, such as 32) 
 * @param n The number of integers to be packed
 * @param w The output buffer
 */
void pack_except(unsigned int* v, unsigned int b, unsigned int* idx, unsigned int bb, unsigned int n, unsigned int* w);

#endif /* PACK_H_ */
