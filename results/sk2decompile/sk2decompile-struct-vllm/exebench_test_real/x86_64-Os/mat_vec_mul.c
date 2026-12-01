void _d_gemv(char trans, int m, int n, float *A, int lda, float *x, int incx,
             float *y, int incy) {
  int i, j, k;
  float sum;
  if (trans == 'n' || trans == 't') {
    if (lda == m) {
      int temp = m;
      m = n;
      n = temp;
    }
    if (trans == 'n') {
      k = 0;
      for (j = 0; j < n; j++) {
        sum = 0.0f;
        for (i = 0; i < m; i++) {
          sum += A[k + i] * x[i + incx];
        }
        y[j + incy] = sum;
        k += m;
      }
    } else {
      for (j = 0; j < n; j++) {
        k = j;
        sum = 0.0f;
        for (i = 0; i < m; i++) {
          sum += A[k] * x[i + incx];
          k += m;
        }
        y[j + incy] = sum;
      }
    }
  }
}
