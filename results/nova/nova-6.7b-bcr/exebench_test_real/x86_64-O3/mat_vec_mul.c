void func0(char mode, int n, int m, float *a, int lda, float *b, int ldb,
              float *c, int ldc) {
    int i, j, k;
    float sum;

    if (mode == 'n' || mode == 't') {
        for (i = 0; i < n; i++) {
            for (j = 0; j < m; j++) {
                sum = 0.0;
                for (k = 0; k < m; k++) {
                    sum += a[i * lda + k] * b[k * ldb + j];
                }
                c[i * ldc + j] = sum;
            }
        }
    }
}
