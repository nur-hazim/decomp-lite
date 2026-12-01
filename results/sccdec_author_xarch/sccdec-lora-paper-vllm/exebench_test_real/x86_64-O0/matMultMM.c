 int sub_116e(double *a, double *b, double *c) {
  int i, j, k;
  double sum;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      sum = 0.0;
      for (k = 0; k < 4; k++) {
        sum += b[k + 4 * j] * a[k + 4 * i];
      }
      c[j + 4 * i] = sum;
    }
  }
  return 0;
}
