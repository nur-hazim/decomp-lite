 void sub_112c(double *x, double *y, double *z) {
  int i;
  for (i = 0; i < 3; i++) {
    y[i] = x[i];
    y[i + 3] = x[i + 3];
    y[i + 6] = x[i + 6];
  }
  z[0] = x[3];
  z[1] = x[7];
  z[2] = x[11];
}
