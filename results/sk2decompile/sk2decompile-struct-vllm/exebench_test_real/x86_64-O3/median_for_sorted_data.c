int _median(double *data, int n, double *median) {
  double sum = 0.0;
  int i;
  if (n == 0) {
    *median = 0.0;
    return 0;
  }
  i = (n - 1) / 2;
  sum = data[i];
  if (i != n / 2) {
    sum += data[n / 2];
    sum *= 0.5;
  }
  *median = sum;
  return 0;
}
