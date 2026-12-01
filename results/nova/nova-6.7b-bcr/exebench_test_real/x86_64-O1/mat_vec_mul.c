void func0(char type, int m, int n, float *A, int lda, float *x, int incx,
              float *y, int incy) {
    int i, j;
    if (type == 'n' || type == 'N') {
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                y[i * incy] += A[i * lda + j] * x[j * incx];
            }
        }
    } else if (type == 't' || type == 'T') {
        for (i = 0; i < m; i++) {
            for (j = 0; j < n; j++) {
                y[j * incy] += A[i * lda + j] * x[i * incx];
            }
        }
    }
}
