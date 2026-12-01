void _d_syrk(char uplo, int n, int k, float *a, int lda, float *b, int ldb,
             float *c, int ldc) {
  int i, j;
  float sum;
  if (uplo != 'n' && uplo != 't') return;
  if (lda != n) {
    int tmp = k;
    k = n;
    n = tmp;
  }
  if (uplo == 'n') {
    for (i = 0; i < lda; i++) {
      sum = 0.0f;
      for (j = 0; j < k; j++) {
        sum += a[i * k + j] * b[j * ldb + i];
      }
      c[i * ldc + i] = sum;
    }
  } else {
    for (i = 0; i < lda; i++) {
      sum = 0.0f;
      for (j = 0; j < k; j++) {
        sum += a[j * lda + i] * b[j * ldb + i];
      }
      c[i * ldc + i] = sum;
    }
  }
}
