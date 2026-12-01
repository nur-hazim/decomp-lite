#include <stddef.h>

extern double g_constant;

void calculate_weighted_moments(double a, double b, double *data, int n, double *res, int mode) {
    double sum_val = 0.0;
    double sum_weighted = 0.0;
    double sum_weighted_sq = 0.0;

    if (a == 0.0 || b == 0.0) {
        for (int i = 1; i < n; ++i) {
            double w = (i + a) / (b + n);
            double weight = (mode == 0) ? (1.0 - w) : w;

            sum_val += data[i];
            sum_weighted += weight * data[i];
            sum_weighted_sq += weight * weight * data[i];
        }
    } else {
        for (int i = 1; i < n; ++i) {
            double val = data[i];
            sum_val += val;

            if (mode == 0) {
                double w = (double)(n - i);
                double w_sq = w * (n - 1 - i);
                sum_weighted += w * val;
                sum_weighted_sq += w_sq * val;
            } else {
                double w = (double)(i - 1);
                double w_sq = w * (i - 2);
                sum_weighted += w * val;
                sum_weighted_sq += w_sq * val;
            }
        }
    }

    double n_d = (double)n;
    res[0] = sum_val / n_d;
    res[1] = sum_weighted / (n_d * (n - 1));
    res[2] = sum_weighted_sq / (n_d * (n - 1) * (n - 2));
}
