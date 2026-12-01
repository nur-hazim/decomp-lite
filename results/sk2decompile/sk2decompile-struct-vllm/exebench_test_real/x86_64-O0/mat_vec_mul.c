void _d_gemv(char trans, int m, int n, float *A, int lda, float *x, int incx,
             float *y, int incy) {
  int i, j, l, k;
  float sum;
  if (trans == 'n' || trans == 't') {
    l = m;
    k = n;
    if (lda == m) {
      l = n;
      k = m;
    }
    if (trans == 'n') {
      for (i = 0; i < k; i++) {
        sum = 0.0;
        for (j = 0; j < l; j++) {
          sum += A[i * l + j] * x[incx + j];
        }
        y[incy + i] = sum;
      }
    } else {
      for (i = 0; i < k; i++) {
        sum = 0.0;
        for (j = 0; j < l; j++) {
          sum += A[j * l + i] * x[incx + j];
        }
        y[incy + i] = sum;
      }
    }
  }
}
