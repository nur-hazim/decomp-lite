#include <stdio.h>

void calculate_normalized_difference(double *array_a, int *n_cols_ptr, double *array_b, int *n_rows_ptr, double *result) {
    int n_rows = *n_rows_ptr;
    int n_cols = *n_cols_ptr;
    *result = 0.0;

    if (n_rows <= 0) {
        double zero_val = 0.0;
        if (n_cols != 0) {
            *result = zero_val / n_cols;
        } else {
            *result = 0.0;
        }
        return;
    }

    double total_sum = 0.0;
    for (int i = 0; i < n_rows; ++i) {
        double target = array_b[i];
        int count = 0;
        for (int j = 0; j < n_cols; ++j) {
            double val = array_a[j];
            if (target > val) {
                count--;
            } else if (val > target) {
                count++;
            }
        }
        total_sum += (double)count / n_rows;
    }

    if (n_cols != 0) {
        *result = total_sum / n_cols;
    } else {
        *result = 0.0;
    }
}
