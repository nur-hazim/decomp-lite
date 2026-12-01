#include <stddef.h>

void calculate_median(const double *data, int n, double *result) {
    if (n <= 0) {
        *result = 0.0;
        return;
    }

    int idx1 = (n - 1) / 2;
    int idx2 = n / 2;

    if (idx1 == idx2) {
        *result = data[idx1];
    } else {
        *result = (data[idx1] + data[idx2]) * 0.5;
    }
}
