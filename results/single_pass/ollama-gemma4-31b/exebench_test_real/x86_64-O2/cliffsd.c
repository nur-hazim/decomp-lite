#include <stddef.h>

void calculate_relative_rank(double *array1, int *m_ptr, double *array2, int *n_ptr, double *result) {
    int n = *n_ptr;
    int m = *m_ptr;

    if (n <= 0) {
        *result = 0.0 / (double)m;
        return;
    }

    double total_sum = 0.0;
    for (int i = 0; i < n; ++i) {
        int count = 0;
        for (int j = 0; j < m; ++j) {
            if (array2[i] > array1[j]) {
                count++;
            }
        }
        total_sum += (double)count / (double)n;
    }

    *result = total_sum / (double)m;
}
