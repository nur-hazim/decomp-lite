 void sub_112e(char trans, int m, int n, float alpha, float *a, int lda, float *b, int ldb, float beta, float *c, int ldc) {
    if (trans == 'n' || trans == 'N') {
        if (m == n) {
            int i, j;
            for (i = 0; i < m; i++) {
                for (j = 0; j < n; j++) {
                    c[i + j * ldc] *= beta;
                }
            }
            for (i = 0; i < m; i++) {
                for (j = 0; j < n; j++) {
                    c[i + j * ldc] += alpha * a[i + j * lda];
                }
            }
        } else {
            if (trans == 'n' || trans == 'N') {
                int i, j, k;
                for (i = 0; i < m; i++) {
                    for (j = 0; j < n; j++) {
                        c[i + j * ldc] *= beta;
                    }
                }
                for (k = 0; k < n; k++) {
                    for (i = 0; i < m; i++) {
                        c[i + k * ldc] += alpha * b[k + i * ldb];
                    }
                }
            } else {
                int i, j, k;
                for (i = 0; i < m; i++) {
                    for (j = 0; j < n; j++) {
                        c[i + j * ldc] *= beta;
                    }
                }
                for (k = 0; k < n; k++) {
                    for (i = 0; i < m; i++) {
                        c[i + k * ldc] += alpha * b[i + k * ldb];
                    }
                }
            }
        }
    } else {
        if (m == n) {
            int i, j;
            for (i = 0; i < m; i++) {
                for (j = 0; j < n; j++) {
                    c[i + j * ldc] *= beta;
                }
            }
            for (i = 0; i < m; i++) {
                for (j = 0; j < n; j++) {
                    c[i + j * ldc] += alpha * a[j + i * lda];
                }
            }
        } else {
            if (trans == 'n' || trans == 'N') {
                int i, j, k;
                for (i = 0; i < m; i++) {
                    for (j = 0; j < n; j++) {
                        c[i + j * ldc] *= beta;
                    }
                }
                for (k = 0; k < n; k++) {
                    for (i = 0; i < m; i++) {
                        c[i + k * ldc] += alpha * b[i + k * ldb];
                    }
                }
            } else {
                int i, j, k;
                for (i = 0; i < m; i++) {
                    for (j = 0; j < n; j++) {
                        c[i + j * ldc] *= beta;
                    }
                }
                for (k = 0; k < n; k++) {
                    for (i = 0; i < m; i++) {
                        c[i + k * ldc] += alpha * b[k + i * ldb];
                    }
                }
            }
        }
    }
}
