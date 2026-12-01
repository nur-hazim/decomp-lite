void _mean(double *mean, double *data, int n) {
  int i;
  double sum_x = 0.0;
  double sum_y = 0.0;
  for (i = 0; i < 2 * n; i += 2) {
    sum_x += data[i];
    sum_y += data[i + 1];
  }
  sum_x /= n;
  sum_y /= n;
  mean[0] = sum_x;
  mean[1] = sum_y;
}
