extern double base_value;

void fill_factorial_sequence(double *out) {
    double current = base_value;
    out[0] = current;
    for (int i = 1; i < 21; i++) {
        current *= (double)i;
        out[i] = current;
    }
}
