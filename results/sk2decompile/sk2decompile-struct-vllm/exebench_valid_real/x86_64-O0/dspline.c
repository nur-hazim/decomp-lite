int FUN_00101119(double a, double b, double *x, double *y, int n, int left,
                 int right, double *c) {
  int i;
  double d[2000 + 1];
  double delta, gamma, beta;
  if (n > 2000) return 1;
  if (left == 2) {
    c[0] = 0.0;
    d[0] = a;
  } else if (left == 1) {
    c[0] = 1.0;
    delta = (y[1] - y[0]) / (x[1] - x[0]);
    d[0] = (delta - a) * (1.0 / (x[1] - x[0]));
  } else {
    return 2;
  }
  for (i = 2; i <= n - 1; i++) {
    delta = (x[i] - x[i - 1]) / (x[i - 1] - x[i - 2]);
    gamma = (y[i] - y[i - 1]) / (x[i] - x[i - 1]);
    beta = delta - 1.0;
    c[i - 1] = gamma / (beta + c[i - 2]);
    delta = (gamma - d[i - 2]) / (x[i] - x[i - 2]);
    d[i - 1] = (delta - d[i - 2] * delta) / (beta + c[i - 2]);
  }
  if (right == 2) {
    delta = 0.0;
    gamma = b;
  } else if (right == 1) {
    delta = 1.0;
    gamma = (b - (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2])) *
            (1.0 / (x[n - 1] - x[n - 2]));
  } else {
    return 3;
  }
  c[n - 1] = (gamma - d[n - 2] * delta) / (1.0 + c[n - 2] * delta);
  for (i = n - 1; i >= 1; i--) {
    c[i - 1] = c[i - 1] * c[i] + d[n - 2];
  }
  return 0;
}
