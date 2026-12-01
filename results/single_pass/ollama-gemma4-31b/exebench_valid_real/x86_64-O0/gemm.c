void matrix_multiply(double *a, double *b, double *c) {
    for (int i = 0; i < 64; i++) {
        for (int j = 0; j < 64; j++) {
            double sum = 0.0;
            for (int k = 0; k < 64; k++) {
                sum += a[i * 64 + k] * b[k * 64 + j];
            }
            c[i * 64 + j] = sum;
        }
    }
}
