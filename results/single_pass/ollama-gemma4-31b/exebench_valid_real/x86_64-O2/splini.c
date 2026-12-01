#include <math.h>

void compute_spline_integral(double x, double *a, double *b, double *c, int n, double *result) {
    if (n <= 1) {
        *result = 0.0;
        return;
    }

    if (a[0] <= x) {
        *result = 0.0;
        return;
    }

    double sum = 0.0;
    double a0 = a[0];
    double b0 = b[0];
    double c0 = c[0];

    // Constants recovered from RIP-relative addresses
    const double C1 = 1.0; // xmm8 (at 2000)
    const double C2 = 0.5; // xmm3, xmm7 (at 2008/2010)
    const double C3 = 6.0; // xmm9 (at 2018)

    for (int i = 1; i < n; ++i) {
        double ai = a[i];
        double bi = b[i];
        double ci = c[i];

        double h = ai - a0;
        double x_eff = (i < n - 1) ? x : (ai < x ? ai : x);

        double t1 = (x - x_eff) / h;
        double t2 = (x - a[0]) / h;

        double t1_sq = t1 * t1;
        double term1 = (t1_sq * t1_sq + C1) * C2;
        double term2 = (C1 - t1_sq) * bi * C2;
        double val1 = (term1 - term2) * ci;

        double t2_sq = t2 * t2;
        double val2 = (t2_sq * bi) / C3;
        
        // The assembly performs a series of multiplications and additions 
        // that combine the terms based on the spline coefficients.
        double term_final = (t1_sq * t1_sq * ci + t2_sq * bi) / C3;
        sum += (term_final + val2) * h;

        if (!(ai > x && i < n - 1)) {
            break;
        }
    }

    *result = sum;
}
