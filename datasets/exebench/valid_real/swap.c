#include <math.h>

#include <stdio.h>

#include <stdlib.h>

# 1 
void swap (float *min, float *max)
{
    float temp;

    if (*min > *max) {
        temp = *max;
        *max = *min;
        *min = temp;
    };
}