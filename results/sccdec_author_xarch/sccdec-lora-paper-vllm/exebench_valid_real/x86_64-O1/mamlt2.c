 void sub_10f9(double *x, double *y, double *z) {
  int i;
  for (i = 0; i < 4; i++) {
    z[i] = x[i] * y[4] + x[i + 4] * y[8];
    z[i + 4] = x[i] * y[5] + x[i + 4] * y[9];
  }
}
