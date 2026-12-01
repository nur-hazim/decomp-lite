void FUN_001010f9(double *a, double *b, double *c) {
  int i, j, k;
  double sum;
  for (i = 1; i < 3; i++) {
    for (j = 1; j < 3; j++) {
      sum = 0.0;
      for (k = 1; k < 3; k++) {
        sum += a[i * 3 + k] * b[k * 3 + j];
        c[i * 3 + j] = sum;
      }
    }
  }
}
