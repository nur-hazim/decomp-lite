#include <stddef.h>

void calculate_average(double *data, double *sum, double *avg) {
    *sum = 0.0;
    for (int i = 0; i <= 99; ++i) {
        *sum += data[i];
    }
    *avg = *sum / 100.0;
}
