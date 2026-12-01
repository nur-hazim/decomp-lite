int _stats_median(double *data, int n, double *median) {
  int i1 = (n - 1) / 2;
  int i2 = n / 2;
  if (n == 0) {
    *median = 0.0;
    return 0;
  }
  if (i1 == i2) {
    *median = data[i1];
    return 0;
  }
  *median = (data[i1] + data[i2]) / 2.0;
  return 0;
}
