#include <stddef.h>

void calculate_moments(double *data, int n, double *result, double x1, double x2, int mode) {
    double sum1 = 0.0;
    double sum2 = 0.0;
    double sum3 = 0.0;

    if (x1 == 0.0 && x2 == 0.0) {
        for (int i = 1; i <= n; i++) {
            double val = data[i - 1];
            sum1 += val;
            if (mode == 0) {
                double diff = (double)(n - i);
                sum2 += val * diff;
                sum3 += val * diff * (diff - 1.0);
            } else if (mode == 1) {
                double diff = (double)(i - 1);
                sum2 += val * diff;
                sum3 += val * diff * (diff - 1.0);
            }
        }
    } else {
        for (int i = 1; i <= n; i++) {
            double val = data[i - 1];
            sum1 += val;
            double t = ((double)i + x1) / ((double)n + x2);
            if (mode == 0) {
                sum2 += val * (2.0 - t);
                sum3 += val * (1.0 - t) * (0.0 - t);
            } else if (mode == 1) {
                sum2 += val * t;
                sum3 += val * t * t;
            }
        }
    }

    result[0] = sum1 / (double)n;
    result[1] = sum2 / (double)(n - 1);
    result[2] = sum3 / ((double)(n - 1) * (double)(n - 2));
}
