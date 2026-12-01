#include <stddef.h>

int calculate_linear_regression(const double *x, const double *y, int n, double *intercept, double *slope) {
    double sum_x = 0.0;
    double sum_y = 0.0;
    double sum_x_sq = 0.0;
    double sum_xy = 0.0;

    for (int i = 0; i < n; ++i) {
        double val_x = x[i];
        sum_x += val_x;
        sum_x_sq += val_x * val_x;
        
        double val_y = y[i];
        sum_xy += val_x * val_y;
        sum_y += val_y;
    }

    double denominator = (double)n * sum_x_sq - (sum_x * sum_x);

    if (denominator == 0.0) {
        return -1;
    }

    *intercept = (sum_x_sq * sum_y - sum_xy * sum_x) / denominator;
    *slope = ((double)n * sum_xy - sum_x * sum_y) / denominator;

    return 0;
}
