double g_constant = 2000.0;

void compute_values(double *out_prod, double *out_diff, double a, double b) {
    *out_prod = a * b;
    *out_diff = b - g_constant;
}
