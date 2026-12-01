#include <stdio.h>
#include <stdlib.h>

int INDMAXVAL(float *val, int i1, int i2)
{
    int max_idx = i1;
    int current = i1 + 1;

    while (current <= i2) {
        if (val[current] > val[max_idx]) {
            max_idx = current;
        }
        current++;
    }
    return max_idx;
}
