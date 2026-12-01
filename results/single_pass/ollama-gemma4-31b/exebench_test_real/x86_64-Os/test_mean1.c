#include <stddef.h>

void calculate_averages(double *out, const double *in, int n) {
    double sum_even = 0.0;
    double sum_odd = 0.0;
    int limit = n * 2;

    for (int i = 0; i < limit; i += 2) {
        sum_even += in[i];
        sum_odd += in[i + 1];
    }

    double divisor = (double)n;
    out[0] = sum_even / divisor;
    out[1] = sum_odd / divisor;
}
