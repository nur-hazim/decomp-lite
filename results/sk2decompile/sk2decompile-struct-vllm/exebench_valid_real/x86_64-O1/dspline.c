int FUN_00101119(double *x, double *y, double x0, double y0, int n, int bc1,
                 int bc2, double *y00) {
  int iRet = 0;
  double a[2000];
  double b;
  double c;
  double d;
  double e;
  int i;
  if (n > 2000) {
    iRet = 1;
    return iRet;
  }
  if (bc1 == 2) {
    y00[0] = 0.0;
  } else if (bc1 == 1) {
    y00[0] = 1.0;
    x0 = (y[1] - y[0]) / (x[1] - x[0]) * (x0 - (y[1] - y[0]) / (x[1] - x[0]));
  } else {
    iRet = 2;
    return iRet;
  }
  b = 1.0;
  c = 1.0;
  a[0] = x0;
  for (i = 1; i < n - 1; i++) {
    d = (y[i + 1] - y[i]) / (x[i + 1] - x[i]);
    e = b + d * y00[i - 1];
    y00[i] = (d - c) / e;
    a[i] = (d - c) / e * a[i - 1] +
           (y[i + 1] - y[i]) / (x[i + 1] - x[i]) * (1.0 / (x[i + 1] - x[i])) -
           d * a[i - 1];
  }
  if (bc2 == 2) {
    y00[n - 1] = (y0 - a[n - 2]) / (y00[n - 2] * a[n - 2]);
  } else if (bc2 == 1) {
    y0 = (y0 - (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2])) *
         (1.0 / (x[n - 1] - x[n - 2]));
    b = 0.0;
    y00[n - 1] = (y0 - a[n - 2] * b) / (y00[n - 2] * b);
  } else {
    iRet = 3;
    return iRet;
  }
  for (i = n - 2; i >= 0; i--) {
    y00[i] = y00[i] * y00[i + 1] + a[i];
  }
  return iRet;
}
