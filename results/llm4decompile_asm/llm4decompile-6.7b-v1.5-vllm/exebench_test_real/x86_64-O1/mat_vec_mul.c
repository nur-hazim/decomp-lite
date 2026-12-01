void sub_112e(char trans, int m, int n, float alpha, float *a, int lda, float *b, int ldb, float beta, float *c, int ldc)
{
    int i, j;
    if (trans == 'n' || trans == 'N') {
        if (m == n) {
            for (j = 0; j < n; j++) {
                for (i = 0; i < m; i++) {
                    c[i + j * ldc] = alpha * a[i + j * lda] + beta * c[i + j * ldc];
                }
            }
        } else {
            if (trans == 'n' || trans == 'N') {
                for (j = 0; j < n; j++) {
                    for (i = 0; i < m; i++) {
                        c[i + j * ldc] = alpha * a[i + j * lda] + beta * c[i + j * ldc];
                    }
                }
            } else {
                for (j = 0; j < n; j++) {
                    for (i = 0; i < m; i++) {
                        c[i + j * ldc] = alpha * a[j + i * lda] + beta * c[i + j * ldc];
                    }
                }
            }
        }
    } else {
        if (trans == 't' || trans == 'T') {
            for (j = 0; j < n; j++) {
                for (i = 0; i < m; i++) {
                    c[i + j * ldc] = alpha * a[j + i * lda] + beta * c[i + j * ldc];
                }
            }
        } else {
            for (j = 0; j < n; j++) {
                for (i = 0; i < m; i++) {
                    c[i + j * ldc] = alpha * a[j + i * lda] + beta * c[i + j * ldc];
                }
            }
        }
    }
}
