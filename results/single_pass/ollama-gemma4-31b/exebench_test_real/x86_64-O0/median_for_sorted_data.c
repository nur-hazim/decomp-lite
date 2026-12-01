#include <stddef.h>

int calculate_median(double *data, int n, double *result) {
    if (n == 0) {
        *result = 0.0;
        return 0;
    }

    int mid1 = (n - 1) / 2;
    int mid2 = n / 2;

    if (mid1 == mid2) {
        *result = data[mid1];
    } else {
        *result = (data[mid1] + data[mid2]) / 2.0;
    }

    return 0;
}
