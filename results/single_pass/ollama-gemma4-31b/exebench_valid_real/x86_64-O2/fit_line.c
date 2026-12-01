#include <stddef.h>

int calculate_linear_regression(const double *x, const double *y, int n, double *intercept, double *slope) {
    if (n <= 0) {
        return -1;
    }

    double sum_x = 0.0;
    double sum_xx = 0.0;
    double sum_y = 0.0;
    double sum_xy = 0.0;

    for (int i = 0; i < n; ++i) {
        double val_x = x[i];
        double val_y = y[i];
        sum_x += val_x;
        sum_xx += val_x * val_x;
        sum_y += val_y;
        sum_xy += val_x * val_y;
    }

    double denom = (double)n * sum_xx - sum_x * sum_x;

    if (denom == 0.0) {
        return -1;
    }

    *intercept = (sum_xx * sum_y - sum_x * sum_xy) / denom;
    *slope = ((double)n * sum_xy - sum_x * sum_y) / denom;

    return 0;
}
