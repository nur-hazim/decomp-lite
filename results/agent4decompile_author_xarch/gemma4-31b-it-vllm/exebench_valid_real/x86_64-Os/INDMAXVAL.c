#include <stdio.h>
#include <stdlib.h>

int INDMAXVAL(float *val, int i1, int i2)
{
    int max_idx = i1;
    for (int i = i1 + 1; i <= i2; i++) {
        if (val[i] > val[max_idx]) {
            max_idx = i;
        }
    }
    return max_idx;
}
