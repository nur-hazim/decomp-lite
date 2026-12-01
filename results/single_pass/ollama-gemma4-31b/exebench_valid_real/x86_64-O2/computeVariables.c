extern const double coefficients[2];

void apply_scaling(double x, double *out) {
    out[0] = 2.0 * x * coefficients[0];
    out[1] = x * coefficients[1];
}
