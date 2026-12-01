#include <stdio.h>

extern double CONST_1; // 0x2000
extern double CONST_2; // 0x2008
extern double CONST_3; // 0x2010
extern double CONST_4; // 0x2018

void calculate_weighted_sum(double *x, double *y, double *z, int n, double *result, double threshold) {
    if (n <= 1 || x[0] <= threshold) {
        *result = 0.0;
        return;
    }

    double sum = 0.0;
    double current_min = threshold;

    for (int i = 1; i < n; ++i) {
        double dx = x[i] - x[0];
        if (dx <= 0.0) break; // Based on comisd and jbe at 1143/1147

        double v1 = (x[i] - current_min) / dx;
        double v2 = (current_min - x[0]) / dx;

        double z_term = ((v1 * v1 + CONST_1) * CONST_2 - v1 * CONST_3) * z[i - 1] +
                        (v2 * v2 * CONST_2 - v2 * CONST_3) * z[i];
        z_term = (z_term * dx * dx) / CONST_4;

        double y_term = (CONST_1 - v1) * y[i - 1] * CONST_3 + y[i] * CONST_3;

        sum += (z_term + y_term) * dx;

        if (x[i] < current_min) {
            current_min = x[i];
        } else {
            // The assembly suggests a break condition if the minimum is not improved
            // and we are not at the end of the array.
            if (i + 1 < n && x[i] >= current_min) {
                break;
            }
        }
    }

    *result = sum;
}
