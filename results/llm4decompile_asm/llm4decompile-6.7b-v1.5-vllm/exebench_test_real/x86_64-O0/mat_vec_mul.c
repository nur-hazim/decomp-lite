void sub_116e(char trans, int m, int n, float *A, int lda, float *B, int ldb, float *C, int ldc)
{
    int i, j;
    int ncol;
    int nrow;
    float sum;

    if (trans == 'n' || trans == 't') {
        if (lda == n) {
            ncol = m;
            nrow = n;
        } else {
            ncol = n;
            nrow = m;
        }
        if (trans == 'n') {
            for (j = 0; j < nrow; j++) {
                sum = 0.0;
                for (i = 0; i < ncol; i++) {
                    sum += A[j * ncol + i] * B[i + ldb];
                }
                C[j + ldc] = sum;
            }
        } else {
            for (j = 0; j < nrow; j++) {
                sum = 0.0;
                for (i = 0; i < ncol; i++) {
                    sum += A[i * ncol + j] * B[i + ldb];
                }
                C[j + ldc] = sum;
            }
        }
    } else {

    }
}
