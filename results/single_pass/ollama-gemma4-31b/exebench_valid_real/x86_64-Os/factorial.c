extern double global_base_value;

void compute_factorial_sequence(double *out_array) {
    out_array[0] = global_base_value;
    for (int i = 1; i <= 20; i++) {
        out_array[i] = out_array[i - 1] * (double)i;
    }
}
