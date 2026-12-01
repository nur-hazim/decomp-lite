int FUN_0010116e(double *a, double *b, double *c) {
  int i, j, k;
  double sum;
  for (j = 0; j < 4; j++) {
    for (i = 0; i < 4; i++) {
      sum = 0.0;
      for (k = 0; k < 4; k++) {
        sum += a[j * 4 + k] * b[k * 4 + i];
      }
      c[j * 4 + i] = sum;
    }
  }
  return 0;
}
