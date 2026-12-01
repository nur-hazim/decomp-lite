void _max(double *x, int n, double *y) {
  int i;
  y[0] = 1e30;
  y[1] = -1e30;
  for (i = 0; i < n; i++) {
    if (x[i] >= y[1] && x[i] != y[1]) {
      y[1] = x[i];
      y[0] = i;
    }
  }
}
