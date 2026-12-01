#include <stdint.h>

void computeUniformProbs(double *probabilities)
{
    int i;
    double uniform_val = 1.0 / 7.0;
    for (i = 0; i < 7; i++)
    {
        probabilities[i] = uniform_val;
    }
}
