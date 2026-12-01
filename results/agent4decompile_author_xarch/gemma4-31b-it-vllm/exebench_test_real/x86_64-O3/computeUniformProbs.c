#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void computeUniformProbs(double *probabilities)
{
    double uniform_val = 1.0 / 7.0;
    probabilities[0] = uniform_val;
    probabilities[1] = uniform_val;
    probabilities[2] = uniform_val;
    probabilities[3] = uniform_val;
    probabilities[4] = uniform_val;
    probabilities[5] = uniform_val;
    probabilities[6] = uniform_val;
}
