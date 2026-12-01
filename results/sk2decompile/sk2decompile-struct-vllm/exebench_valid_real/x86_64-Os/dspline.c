int FUN_00101119(double *x, double *y, double x0, double y0, int n, int bc1,
                 int bc2, double *y00) {
  int i;
  double alpha[2001];
  double beta[2001];
  double one_third;
  double one_sixth;
  double one_half;
  double a;
  double b;
  if (n > 2000) {
    return 1;
  }
  if (bc1 == 2) {
    y00[0] = 0.0;
  } else if (bc1 == 1) {
    y00[0] = 1.0;
    x0 = (y[1] - y[0]) / (x[1] - x[0]) * (x0 - x[0]) + x[0];
  } else {
    return 2;
  }
  one_third = 1.0 / 3.0;
  one_sixth = 1.0 / 6.0;
  one_half = 1.0 / 2.0;
  alpha[1] = x0;
  for (i = 2; i < n; i++) {
    a = (x[i - 1] - x[i - 2]) / (x[i] - x[i - 2]);
    b = one_half + a * y00[i - 2];
    y00[i - 1] = (a - one_sixth) / b;
    beta[i] = (alpha[i - 1] - a * beta[i - 1]) / b;
  }
  if (bc2 == 2) {
    one_half = 0.0;
  } else if (bc2 == 1) {
    y0 = (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2]) * (y0 - x[n - 2]) +
         x[n - 2];
    one_half = 1.0;
  } else {
    return 3;
  }
  y00[n - 1] = (y0 - one_half * alpha[n - 2]) / (one_half * y00[n - 2] +
                                                 one_sixth);
  for (i = n - 1; i >= 1; i--) {
    y00[i - 1] = y00[i - 1] * y00[i] + beta[i];
  }
  return 0;
}
