void multiply_matrices_4x4(float *a, float *b, float *c) {
    for (int i = 0; i <= 3; i++) {
        for (int j = 0; j <= 3; j++) {
            float sum = 0.0f;
            for (int k = 0; k <= 3; k++) {
                sum += a[i * 4 + k] * b[k * 4 + j];
            }
            c[i * 4 + j] = sum;
        }
    }
}
