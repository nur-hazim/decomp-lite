void FUN_00101100(double a, int n, double *x, double *y) {
  int i;
  int i_1;
  if (n < 1) return;
  if (a == 0.0) return;
  i = 1;
  if (i <= n) {
    i_1 = i & 3;
    if (i_1 == 0) {
      y[0] += a * x[0];
      if ((i & 2) != 0) y[1] += a * x[1];
      if (i_1 == 2) y[2] += a * x[2];
      i += 1;
    }
    if (i_1 == 1 || y == x + 1) {
      y[0] += a * x[0];
      if ((i & 2) != 0) y[1] += a * x[1];
      if (i_1 == 3) y[2] += a * x[2];
      i += 1;
    } else {
      y[0] += a * x[0];
      y[1] += a * x[1];
      if (i_1 == 2) y[2] += a * x[2];
      i += 1;
    }
  }
  for (; i <= n; i += 4) {
    y[i - 1] += a * x[i - 1];
    y[i] += a * x[i];
    y[i + 1] += a * x[i + 1];
    y[i + 2] += a * x[i + 2];
  }
}
