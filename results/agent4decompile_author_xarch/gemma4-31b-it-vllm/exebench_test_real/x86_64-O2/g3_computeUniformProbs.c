#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void g3_computeUniformProbs(double *probabilities)
{
    if (probabilities == NULL) return;

    // In a uniform distribution of probabilities for a fixed set of outcomes,
    // each probability is 1.0 / number_of_outcomes.
    // The decompiled loop iterates 7 times (param_1 to param_1 + 7).
    // The original binary likely used a constant value stored at DAT_00102000.
    // For 7 outcomes, the uniform probability is 1.0 / 7.0.
    
    double uniform_val = 1.0 / 7.0;
    
    for (int i = 0; i < 7; i++) {
        probabilities[i] = uniform_val;
    }
}
