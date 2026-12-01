 void sub_10f9(double *x, double *y, double *z) {
  int i, j, k;
  double sum;
  for (i = 0; i < 64; i++) {
    for (j = 0; j < 64; j++) {
      sum = 0.0;
      for (k = 0; k < 64; k++) {
        sum += x[i * 64 + k] * y[k * 64 + j];
      }
      z[i * 64 + j] = sum;
    }
  }
}
