void _d_gemv(char trans, int m, int n, float *A, int lda, float *x, int incx,
             float *y, int incy) {
  int i, j, temp;
  float sum;
  if (trans == 'n' || trans == 't') {
    if (lda == m) {
      temp = n;
      n = m;
      m = temp;
    }
    if (trans == 'n') {
      for (i = 0; i < n; i++) {
        sum = 0.0f;
        for (j = 0; j < m; j++) {
          sum += A[i * m + j] * x[j + incx];
        }
        y[i + incy] = sum;
      }
    } else {
      for (i = 0; i < n; i++) {
        sum = 0.0f;
        for (j = 0; j < m; j++) {
          sum += A[j + i * m] * x[j + incx];
        }
        y[i + incy] = sum;
      }
    }
  }
}
