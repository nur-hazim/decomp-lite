#include <stddef.h>

void calculate_average(const double *data, double *sum_out, double *avg_out) {
    double sum = 0.0;
    *sum_out = 0.0;

    for (int i = 0; i < 100; i++) {
        sum += data[i];
        *sum_out = sum;
    }

    *avg_out = sum / 100.0;
}
