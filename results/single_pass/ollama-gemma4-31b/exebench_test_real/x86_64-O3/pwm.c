#include <stddef.h>

void compute_moments(double *out, int n, double *in, int m, double val1, double val2) {
    if (n <= 0) {
        out[0] = 0.0;
        out[1] = 0.0;
        out[2] = 0.0;
        return;
    }

    double sum = 0.0;
    double sum_w1 = 0.0;
    double sum_w2 = 0.0;

    if (m > 1) {
        for (int i = 0; i < n; ++i) {
            sum += in[i];
        }
        sum_w1 = 0.0;
        sum_w2 = 0.0;
    } else if (m == 1) {
        if (val1 != 0.0 && val2 != 0.0) {
            for (int i = 0; i < n; ++i) {
                double x = in[i];
                sum += x;
                sum_w1 += (double)i * x;
                sum_w2 += (double)i * (i - 1) * x;
            }
        } else {
            double denom = (double)n + val2;
            for (int i = 0; i < n; ++i) {
                double x = in[i];
                sum += x;
                double weight = ((double)i + val1) / denom;
                sum_w1 += x * weight;
                sum_w2 += x * weight * weight;
            }
        }
    } else if (m == 0) {
        if (val1 != 0.0 && val2 != 0.0) {
            for (int i = 0; i < n; ++i) {
                double x = in[i];
                sum += x;
                sum_w1 += (double)(n - 1) * x;
                sum_w2 += (double)(n - 1) * (n - 1 - i) * x;
            }
        } else {
            double constant = 1.0; // Placeholder for the value at 0xd8b(%rip)
            double denom = (double)n + val2;
            for (int i = 0; i < n; ++i) {
                double x = in[i];
                sum += x;
                double weight = constant - ((double)i + val1) / denom;
                sum_w1 += x * weight;
                sum_w2 += x * weight * weight;
            }
        }
    }

    out[0] = sum_w1 / (n * (n - 1.0));
    out[1] = sum / n;
    out[2] = sum_w2 / (n * (n - 2.0));
}
