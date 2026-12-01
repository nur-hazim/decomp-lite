 void sub_10f9(int n, double *x, double *y, double a) {
  int i;
  if (n <= 0 || a == 0.0)
    return;
  if ((((int)x) & 3) == 0) {
    for (i = 0; i < n; i += 4) {
      y[i] += a * x[i];
      y[i + 1] += a * x[i + 1];
      y[i + 2] += a * x[i + 2];
      y[i + 3] += a * x[i + 3];
    }
  } else {
    for (i = 0; i < n; i++)
      y[i] += a * x[i];
  }
}
