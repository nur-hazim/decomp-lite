void compute_dot_product(float *a, float *b, float *result) {
    *result = 0.0f;
    for (int i = 0; i <= 3; i++) {
        *result += a[i] * b[i];
    }
}
