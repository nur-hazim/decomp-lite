#include <stdio.h>

int calculate_linear_regression(double *x, double *y, int n, double *intercept, double *slope) {
    double sum_x = 0.0;
    double sum_xx = 0.0;
    double sum_y = 0.0;
    double sum_xy = 0.0;

    for (int i = 0; i < n; i++) {
        sum_x += x[i];
        sum_xx += x[i] * x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
    }

    double denom = (double)n * sum_xx - sum_x * sum_x;

    if (denom == 0.0) {
        return -1;
    }

    *intercept = (sum_y * sum_xx - sum_x * sum_xy) / denom;
    *slope = ((double)n * sum_xy - sum_x * sum_y) / denom;

    return 0;
}
