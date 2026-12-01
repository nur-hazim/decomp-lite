int _median(double *data, int n, double *median) {
  double med = 0.0;
  if (n == 0) {
    *median = med;
    return 0;
  }
  int i1 = (n - 1) / 2;
  int i2 = n / 2;
  if (i1 == i2) {
    med = data[i1];
  } else {
    med = 0.5 * (data[i1] + data[i2]);
  }
  *median = med;
  return 0;
}
