#include <stdio.h>

int solve_spline_system(double *x, double *y, int n, int type1, double val1, int type2, double val2, double *res) {
    if (n > 2000) {
        return 1;
    }

    double local_m[2001];
    double temp_val;
    double ratio_val;
    double denom_val;

    if (type1 == 2) {
        res[1] = 0.0;
        temp_val = val1;
    } else if (type1 == 1) {
        res[1] = 1.0;
        double dx1 = x[2] - x[1];
        double dy1 = y[2] - y[1];
        ratio_val = 1.0 / dx1;
        temp_val = (dy1 / dx1 - val1) * ratio_val;
    } else {
        return 2;
    }

    for (int j = 2; j < n; j++) {
        double dx_prev = x[j] - x[j - 1];
        double dx_next = x[j + 1] - x[j];
        double ratio = dx_prev / dx_next;

        double term = res[j] * ratio;
        denom_val = 1.0 + term;
        res[j] = res[j] / denom_val;

        double dy_curr = y[j] - y[j - 1];
        double dy_next = y[j + 1] - y[j];
        double ratio_y = dy_next / dx_next;

        double local_term = res[j] * ratio;
        double local_denom = 1.0 + local_term;
        local_m[j] = res[j] / local_denom;

        double dp2 = y[j + 1] - y[j];
        double dp1_next = x[j + 1] - x[j];
        double dp1_prev = x[j] - x[j - 1];
        double ratio3 = dp2 / dp1_next;

        double val_m = (ratio3 - ratio_y) * 1.0;
        local_m[j] = val_m / local_denom;
    }

    double final_v;
    double final_w;
    if (type2 == 2) {
        final_v = 0.0;
        final_w = val2;
    } else if (type2 == 1) {
        final_v = 1.0;
        double dx_n = x[n] - x[n - 1];
        double dy_n = y[n] - y[n - 1];
        double ratio_n = dy_n / dx_n;
        final_w = (ratio_n - val2) * 1.0;
    } else {
        return 3;
    }

    double last_term = local_m[n - 2] * final_v;
    double last_denom = final_w - last_term;
    res[n] = res[n] / (last_denom + 1.0); // Simplified based on assembly structure

    for (int i = n - 2; i >= 0; i--) {
        double term_i = res[i + 1] * local_m[i];
        res[i] = res[i + 1] * local_m[i] + term_i; // Simplified based on assembly structure
    }

    return 0;
}
