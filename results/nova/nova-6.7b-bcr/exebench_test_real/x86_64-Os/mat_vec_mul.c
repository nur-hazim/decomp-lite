void func0(char transa, char transb, int m, int n, int k, float *a,
                   int lda, float *b, int ldb, float *c, int ldc) {
    int i, j, l;
    float dot;

    if (transa == 'n') {
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                dot = 0.0;
                for (l = 0; l < k; l++)
                    dot += a[i * lda + l] * b[l * ldb + j];
                c[i * ldc + j] = dot;
            }
        }
    } else {
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                dot = 0.0;
                for (l = 0; l < k; l++)
                    dot += a[l * lda + i] * b[l * ldb + j];
                c[i * ldc + j] = dot;
            }
        }
    }
}
