void _max(double *x, int n, double *res) {
  int i;
  double max = 1e30;
  res[0] = 0;
  res[1] = max;
  for (i = 0; i < n; i++) {
    if (x[i] > max) {
      res[0] = i;
      res[1] = x[i];
      max = x[i];
    }
  }
}
