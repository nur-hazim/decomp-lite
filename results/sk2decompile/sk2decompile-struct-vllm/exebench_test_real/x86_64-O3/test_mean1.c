void _mean(double *mean, double *data, int n) {
  int i;
  double sum_x = 0.0;
  double sum_y = 0.0;
  for (i = 0; i < n; i++) {
    sum_x += data[2 * i];
    sum_y += data[2 * i + 1];
  }
  mean[0] = sum_x / n;
  mean[1] = sum_y / n;
}
