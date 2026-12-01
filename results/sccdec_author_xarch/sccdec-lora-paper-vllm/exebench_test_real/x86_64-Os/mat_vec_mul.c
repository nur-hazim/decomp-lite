 void sub_112c(char trans, int m, int n, float alpha, float *a, int lda, float *b, int ldb, float beta, float *c, int ldc) {
    int i, j;
    if (trans == 'n' || trans == 'N') {
        for (i = 0; i < n; i++) {
            for (j = 0; j < m; j++) {
                c[i + j * ldc] *= beta;
                c[i + j * ldc] += alpha * a[j + i * lda] * b[j + i * ldb];
            }
        }
    } else {
        for (i = 0; i < n; i++) {
            for (j = 0; j < m; j++) {
                c[i + j * ldc] *= beta;
                c[i + j * ldc] += alpha * a[i + j * lda] * b[i + j * ldb];
            }
        }
    }
}
