void sub_112c(char trans, int m, int n, float alpha, float *a, int lda, float *b, int ldb, float beta, float *c, int ldc)
{
    int i, j;
    float sum;

    if (trans == 'n' || trans == 'N') {
        for (j = 0; j < n; j++) {
            for (i = 0; i < m; i++) {
                sum = alpha * a[i + j * lda] * b[i + j * ldb];
                c[i + j * ldc] = sum;
            }
        }
    } else if (trans == 't' || trans == 'T') {
        for (j = 0; j < n; j++) {
            for (i = 0; i < m; i++) {
                sum = alpha * a[j + i * lda] * b[j + i * ldb];
                c[i + j * ldc] = sum;
            }
        }
    }
}
