 void sub_116e(char trans, int m, int n, float *a, int lda, float *b, int ldb, float *c, int ldc) {
    int i, j;
    int ldai, ldj;
    float sum;
    if (trans == 'n' || trans == 't') {
        if (lda == m) {
            ldai = n;
            ldj = m;
        } else {
            ldai = m;
            ldj = n;
        }
        if (trans == 'n') {
            for (j = 0; j < ldj; j++) {
                sum = 0.0;
                for (i = 0; i < ldai; i++) {
                    sum += a[i + j * ldai] * b[i + ldb * j];
                }
                c[j + ldc * j] = sum;
            }
        } else {
            for (j = 0; j < ldj; j++) {
                sum = 0.0;
                for (i = 0; i < ldai; i++) {
                    sum += a[i + lda * j] * b[i + ldb * j];
                }
                c[j + ldc * j] = sum;
            }
        }
    }
}
