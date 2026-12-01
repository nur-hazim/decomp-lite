#include <stddef.h>

void compute_interleaved_averages(double *results, const double *data, int count) {
    double sum_even = 0.0;
    double sum_odd = 0.0;

    if (count > 0) {
        for (int i = 0; i < count * 2; i += 2) {
            sum_even += data[i];
            sum_odd += data[i + 1];
        }
    }

    double d_count = (double)count;
    results[0] = sum_even / d_count;
    results[1] = sum_odd / d_count;
}
