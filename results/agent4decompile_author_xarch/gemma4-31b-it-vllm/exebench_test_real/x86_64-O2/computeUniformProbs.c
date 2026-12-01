#include <stddef.h>

void computeUniformProbs(double *probabilities)
{
    double uniform_val = 1.0 / 7.0;
    for (int i = 0; i < 7; i++) {
        probabilities[i] = uniform_val;
    }
}
