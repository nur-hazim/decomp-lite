void _d_syr2k(char uplo, int n, int k, float *a, int lda, float *b, int ldb,
              float *c, int ldc) {
  int i, j, temp;
  float cij;
  if (uplo == 'n' || uplo == 't') {
    if (lda != n) {
      temp = n;
      n = k;
      k = temp;
    }
    if (uplo == 'n') {
      for (i = 0; i < lda; i++) {
        cij = 0.0;
        for (j = 0; j < n; j++) {
          cij += a[i * n + j] * b[j * ldb + i];
        }
        c[i * ldc + i] = cij;
      }
    } else {
      for (i = 0; i < lda; i++) {
        cij = 0.0;
        for (j = 0; j < n; j++) {
          cij += a[j * lda + i] * b[j * ldb + i];
        }
        c[i * ldc + i] = cij;
      }
    }
  }
}
