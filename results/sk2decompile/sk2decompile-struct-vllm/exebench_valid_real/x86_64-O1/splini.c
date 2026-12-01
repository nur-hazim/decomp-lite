void FUN_0010112e(double *x, double *y, double *dy, double *d2y, int n,
                  double xval, double *yval) {
  int i;
  double sum = 0.0;
  double x0, x1, h, a, b, h2, a2, b2, c2;
  if (n < 2) {
    *yval = 0.0;
    return;
  }
  if (xval <= x[0]) {
    *yval = 0.0;
    return;
  }
  x0 = x[0];
  for (i = 1; i < n; i++) {
    if (xval < x[i]) {
      x1 = xval;
    } else {
      x1 = x[i];
    }
    h = x[i] - x0;
    a = (x1 - x0) / h;
    b = (x1 - x[i]) / h;
    a = a * a;
    b = b * b;
    h2 = h * h;
    a2 = a * (0.5 - a) - b * 0.5;
    b2 = b * (0.5 - b) - a * 0.5;
    c2 = a2 * d2y[i - 1] + b2 * d2y[i];
    sum += h2 * (0.5 - a) * dy[i - 1] + 0.5 * b * dy[i] + h2 * c2 / 6.0;
    x0 = x[i];
  }
  *yval = sum;
}
