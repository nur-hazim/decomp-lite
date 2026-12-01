void _max_double(double *x, int n, double *res) {
  int i;
  res[0] = 0.0;
  res[1] = -1.0e30;
  for (i = 0; i < n; i++) {
    if (x[i] > res[1]) {
      res[1] = x[i];
      res[0] = i;
    }
  }
}
