void
FUN_0010116e(char trans, int n1, int n2, float *a, int lda, float *b, int ldb, float *c, int ldc)
{
    int i, j;
    float t;

    if (trans == 'n' || trans == 't') {
        if (n1 == lda) {
            int tmp = n1;
            n1 = n2;
            n2 = tmp;
        }

        if (trans == 'n') {
            for (i = 0; i < n2; i++) {
                t = 0.0;
                for (j = 0; j < n1; j++) {
                    t += a[i * n1 + j] * b[j + ldb];
                }
                c[i + ldc] = t;
            }
        } else {
            for (i = 0; i < n2; i++) {
                t = 0.0;
                for (j = 0; j < n1; j++) {
                    t += a[j * n1 + i] * b[j + ldb];
                }
                c[i + ldc] = t;
            }
        }
    }
}
