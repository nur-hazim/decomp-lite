#include <stdio.h>

void compute_weighted_sum(double *a_vals, int *a_keys, int *a_limits, double *b_vals, int *b_keys, int *b_limits, int a_idx, int b_idx, double *result, int *success) {
    double sum = 0.0;
    int i = a_limits[a_idx] - 1;
    int j = b_limits[b_idx] - 1;

    while (i < a_limits[a_idx + 1] - 1 && j < b_limits[b_idx + 1] - 1) {
        if (a_keys[i] == b_keys[j]) {
            sum += a_vals[i] * b_vals[j];
            i++;
            j++;
            *success = 1;
        } else if (a_keys[i] < b_keys[j]) {
            i++;
        } else {
            j++;
        }
    }

    *result = sum;
}
