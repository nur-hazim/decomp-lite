#include <stdio.h>

int calculate_linear_regression(const double *x, const double *y, int n, double *intercept, double *slope) {
    if (n <= 0) {
        return -1;
    }

    double sum_x = 0.0;
    double sum_y = 0.0;
    double sum_x2 = 0.0;
    double sum_xy = 0.0;

    for (int i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_x2 += x[i] * x[i];
        sum_xy += x[i] * y[i];
    }

    double denominator = (double)n * sum_x2 - sum_x * sum_x;

    if (denominator == 0.0) {
        return -1;
    }

    *slope = ((double)n * sum_xy - sum_x * sum_y) / denominator;
    *intercept = (sum_y * sum_x2 - sum_x * sum_xy) / denominator;

    return 0;
}
