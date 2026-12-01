extern double global_constant;

void compute_product_and_difference(double *out_prod, double *out_diff, double a, double b) {
    *out_prod = a * b;
    *out_diff = b - global_constant;
}
