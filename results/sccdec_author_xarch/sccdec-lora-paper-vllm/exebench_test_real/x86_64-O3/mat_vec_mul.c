 void sub_1160(char trans, int m, int n, float *a, int lda, int k, float *b, int ldb, float *c, int ldc) {
    int i, j;
    float sum;
    if (trans == 'n' || trans == 'N') {
        for (j = 0; j < n; j++) {
            for (i = 0; i < m; i++) {
                sum = c[i + j * ldc];
                sum += a[i + j * lda] * b[i + j * ldb];
                c[i + j * ldc] = sum;
            }
        }
    } else if (trans == 't' || trans == 'T') {
        for (j = 0; j < n; j++) {
            for (i = 0; i < m; i++) {
                sum = c[i + j * ldc];
                sum += a[j + i * lda] * b[i + j * ldb];
                c[i + j * ldc] = sum;
            }
        }
    }
}
