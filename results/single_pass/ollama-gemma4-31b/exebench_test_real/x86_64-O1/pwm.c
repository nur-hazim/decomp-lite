#include <stdio.h>

void calculate_weighted_stats(double *data, int n, double *results, int mode, double x0, double x1) {
    double sum = 0.0;
    double sum_w1 = 0.0;
    double sum_w2 = 0.0;

    if (x0 != 0.0 && x1 != 0.0) {
        if (n > 0) {
            for (int i = 0; i < n; ++i) {
                double val_i = data[i];
                sum += val_i;
                if (mode == 1) {
                    sum_w1 += (double)i * val_i;
                    sum_w2 += (double)(i - 1) * val_i;
                }

                double val_prev = data[i - 1];
                sum += val_prev;
                if (mode == 1) {
                    double weight = 2.0 - (double)(i + x0) / x1;
                    sum_w1 += weight * val_prev;
                    sum_w2 += weight * weight * val_prev;
                }
            }
        }
    } else {
        if (n > 0) {
            double sum_fallback = 0.0;
            double sum_w1_fallback = 0.0;
            double sum_w2_fallback = 0.0;

            for (int i = 1; i <= n; ++i) {
                double val_prev = data[i - 1];
                sum_fallback += val_prev;
                if (mode == 1) {
                    double weight = (double)(n + x1); // Simplified from assembly fallback path
                    sum_w1_fallback += weight * val_prev;
                    sum_w2_fallback += weight * weight * val_prev;
                }
            }
            sum = sum_fallback;
            sum_w1 = sum_w1_fallback;
            sum_w2 = sum_w2_fallback;
        }
    }

    results[0] = sum / (double)n;
    if (n > 1) {
        results[1] = sum_w1 / (double)(n - 1);
    } else {
        results[1] = 0.0;
    }
    if (n > 2) {
        results[2] = sum_w2 / ((double)(n - 2) * (n - 1));
    } else {
        results[2] = 0.0;
    }
}
