void func0(char t, int m, int n, float *a, int lda, float *b, int ldb,
              float *c, int ldc) {
    if (t == 'n') {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                c[i * ldc + j] = 0.0;
                for (int k = 0; k < m; k++) {
                    c[i * ldc + j] += a[i * lda + k] * b[k * ldb + j];
                }
            }
        }
    } else if (t == 't') {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                c[i * ldc + j] = 0.0;
                for (int k = 0; k < m; k++) {
                    c[i * ldc + j] += a[k * lda + i] * b[k * ldb + j];
                }
            }
        }
    }
}
