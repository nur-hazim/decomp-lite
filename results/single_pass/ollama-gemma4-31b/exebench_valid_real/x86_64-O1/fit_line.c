#include <stdio.h>

int linear_regression(double *x, double *y, int n, double *intercept, double *slope) {
    if (n <= 0) {
        return -1;
    }

    double sum_x = 0.0;
    double sum_x_sq = 0.0;
    double sum_y = 0.0;
    double sum_xy = 0.0;

    for (int i = 0; i < n; i++) {
        double xi = x[i];
        sum_x += xi;
        sum_x_sq += xi * xi;
        double yi = y[i];
        sum_y += yi;
        sum_xy += xi * yi;
    }

    double denom = (double)n * sum_x_sq - (sum_x * sum_x);

    if (denom == 0.0) {
        return -1;
    }

    *intercept = (sum_y * sum_x_sq - sum_xy * sum_x) / denom;
    *slope = ((double)n * sum_xy - sum_x * sum_y) / denom;

    return 0;
}
