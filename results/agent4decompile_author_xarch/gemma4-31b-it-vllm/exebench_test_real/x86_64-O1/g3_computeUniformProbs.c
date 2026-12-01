#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void g3_computeUniformProbs(double *probabilities)
{
    int i;
    double uniform_val = 1.0 / 7.0;
    for (i = 0; i < 7; i++)
    {
        probabilities[i] = uniform_val;
    }
}
