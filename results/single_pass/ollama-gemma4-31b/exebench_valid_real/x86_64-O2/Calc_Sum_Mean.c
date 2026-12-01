#include <stddef.h>

void calculate_average(double *values, double *sum, double *average) {
    *sum = 0.0;
    double current_sum = 0.0;
    for (int i = 0; i < 100; ++i) {
        current_sum += values[i];
        *sum = current_sum;
    }
    *average = current_sum / 100.0;
}
