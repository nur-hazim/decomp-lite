void
FUN_0010112e(char transA, int m, int n, float *A, int lda, float *B, int ldb, float *C, int ldc)
{
    int i, j;
    float dot;

    if (transA == 'n' || transA == 't') {
        if (m == lda) {
            int tmp = m;
            m = n;
            n = tmp;
        }

        if (transA == 'n') {
            for (i = 0; i < n; i++) {
                for (j = 0, dot = 0.0; j < m; j++) {
                    dot += A[i*lda+j] * B[j+ldb];
                }
                C[i+ldc] = dot;
            }
        } else {
            for (i = 0; i < n; i++) {
                for (j = 0, dot = 0.0; j < m; j++) {
                    dot += A[j*lda+i] * B[j+ldb];
                }
                C[i+ldc] = dot;
            }
        }
    }
}
