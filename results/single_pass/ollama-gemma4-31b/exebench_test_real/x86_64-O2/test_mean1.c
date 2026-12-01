#include <stddef.h>

void compute_split_averages(double *result, const double *data, int n) {
    if (n <= 0) {
        double dn = (double)n;
        result[0] = 0.0 / dn;
        result[1] = 0.0 / dn;
        return;
    }

    double sum_even = 0.0;
    double sum_odd = 0.0;

    for (int i = 0; i < n; ++i) {
        sum_even += data[2 * i];
        sum_odd += data[2 * i + 1];
    }

    double dn = (double)n;
    result[0] = sum_even / dn;
    result[1] = sum_odd / dn;
}
