int FUN_00101120(double *x, double *y, int n, int left, int right, double x0,
                 double y0, double *b) {
  int i;
  double a[2000 + 1];
  double one_third;
  double one_half;
  double one;
  double m;
  double t;
  if (n > 2000) {
    return 1;
  }
  if (left == 2) {
    b[0] = 0.0;
  } else if (left == 1) {
    b[0] = 1.0;
    x0 = (y[1] - y[0]) / (x[1] - x[0]) * (x0 - x[0]) / (x[1] - x[0]) + x[0];
  } else {
    return 2;
  }
  one_third = 1.0 / 3.0;
  one_half = 1.0 / 2.0;
  one = 1.0;
  a[1] = x0;
  for (i = 1; i < n - 1; i++) {
    m = (y[i + 1] - y[i]) / (x[i + 1] - x[i]);
    t = one + b[0] * m;
    b[i] = (m - one_half) / t;
    a[i + 1] = (one_third * (y[i + 2] - y[i + 1]) / (x[i + 2] - x[i + 1]) -
                m * a[i]) /
               t;
  }
  if (right == 2) {
    one = 0.0;
  } else if (right == 1) {
    y0 = (y0 - (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2])) *
         (1.0 / (x[n - 1] - x[n - 2]));
    one = 1.0;
  } else {
    return 3;
  }
  b[n - 1] = (y0 - one * a[n - 1]) / (one * b[n - 2] + one_half);
  for (i = n - 2; i >= 1; i--) {
    b[i] = b[i] * b[i + 1] + a[i + 1];
  }
  return 0;
}
