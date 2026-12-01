#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

int matMultMM(double *m1, double *m2, double *mr)
{
    int i, j, k;
    // The original decompiled code suggests a 16x16 matrix multiplication
    // based on the loop bounds (iVar5 != 0x10) and the inner loop (lVar4 != 4) 
    // and the pointer arithmetic. However, standard matMultMM usually implies 
    // square matrices. Looking at the offsets:
    // iVar5 goes from 0 to 16 (step 4) -> 4 iterations of outer loop.
    // lVar4 goes from 0 to 4 -> 4 iterations of middle loop.
    // The inner loop runs until pdVar1 reaches pdVar3.
    // This structure indicates a 4x4 matrix multiplication.
    
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            double sum = 0.0;
            for (k = 0; k < 4; k++) {
                sum += m1[i * 4 + k] * m2[k * 4 + j];
            }
            mr[i * 4 + j] = sum;
        }
    }
    return 0;
}
