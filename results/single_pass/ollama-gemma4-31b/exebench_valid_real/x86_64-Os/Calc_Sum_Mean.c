#include <stddef.h>

void compute_scaled_sum(double *input_array, double *accumulator, double *result) {
    *accumulator = 0.0;
    for (int i = 0; i < 100; ++i) {
        *accumulator += input_array[i];
    }
    *result = *accumulator / 2000.0;
}
