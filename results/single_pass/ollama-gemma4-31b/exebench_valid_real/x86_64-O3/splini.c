#include <math.h>

extern const double C1_VAL;
extern const double C2_VAL;
extern const double C3_VAL;

void sub_1160(double *a, double *b, double *c, int n, double *result) {
    if (n <= 1) {
        *result = 0.0;
        return;
    }

    double sum = 0.0;
    double a0 = a[0];
    int i = 1;

    while (i < n && a0 > a[i]) {
        double ai = a[i];
        double ai_prev = a[i - 1];
        double min_ai_a0 = fmin(ai, a0);
        double dx = ai - ai_prev;

        double r1 = (ai - min_ai_a0) / dx;
        double r2 = (min_ai_a0 - ai_prev) / dx;

        double r1_sq = r1 * r1;
        double r1_cu = r1_sq * r1;
        
        double term_b_prev = b[i - 1] * (C1_VAL - r1_sq);
        double diff_r1 = C2_VAL * r1_cu - C2_VAL * (r1_cu + C1_VAL);
        double term_diff_r1 = b[i - 1] * diff_r1;

        double r2_sq = r2 * r2;
        double r2_cu = r2_sq * r2;
        
        double term_b_curr_sq = C2_VAL * b[i] * r2_sq;
        double diff_r2 = C2_VAL * r2_cu - C2_VAL * r2_sq;
        double term_diff_r2 = c[i] * diff_r2;

        double combined = (dx * dx * (term_diff_r2 + term_diff_r1)) / C3_VAL;
        sum += dx * (combined + term_b_curr_sq + term_b_prev);

        i++;
    }

    *result = sum;
}
