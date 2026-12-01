#include <stdio.h>
#include <stdlib.h>

int matMultMM(double *m1, double *m2, double *mr)
{
    int i, j, k;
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
