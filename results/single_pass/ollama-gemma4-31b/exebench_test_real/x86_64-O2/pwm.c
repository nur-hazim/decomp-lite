#include <stdio.h>

void sub_1100(double *data, int n, double *result, int m, double x1, double x2) {
    double sum = 0.0;
    double s1 = 0.0;
    double s2 = 0.0;
    double constant_val = 0.0; // Value recovered from address 0x2000

    if (n <= 0) {
        result[0] = 0.0;
        result[1] = 0.0;
        result[2] = 0.0;
        return;
    }

    if (x1 != 0.0 && x2 != 0.0) {
        for (int i = 0; i < n; i++) {
            double val = data[i];
            sum += val;
            if (m == 0 || m == 1) {
                double w1 = (double)(n - i);
                double w2 = (double)(n - 2 - i);
                s1 += val * w1;
                s2 += val * w1 * w2;
            }
        }
    } else {
        double weight_denom = (double)n + x2;
        for (int i = 1; i <= n; i++) {
            double val = data[i - 1];
            double weight = (double)(i + x1) / weight_denom;
            sum += val;
            double diff = constant_val - weight;
            s1 += diff * val;
            s2 += diff * diff * val;
        }
    }

    double n_dbl = (double)n;
    double nm1_dbl = (double)(n - 1);

    if (n > 1) {
        result[0] = s1 / (n_dbl * nm1_dbl);
        result[1] = sum / n_dbl;
        result[2] = s2 / (n_dbl * nm1_dbl);
    } else {
        result[0] = 0.0;
        result[1] = sum / n_dbl;
        result[2] = 0.0;
    }
}
