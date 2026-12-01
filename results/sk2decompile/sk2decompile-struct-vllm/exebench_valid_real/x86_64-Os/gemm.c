void FUN_001010f9(double *a, double *b, double *c) {
  int i, j, k;
  double sum;
  for (i = 0; i < 64; i++) {
    for (j = 0; j < 64; j++) {
      sum = 0.0;
      for (k = 0; k < 64; k++) {
        sum += a[i * 64 + k] * b[k * 64 + j];
      }
      c[i * 64 + j] = sum;
    }
  }
}
