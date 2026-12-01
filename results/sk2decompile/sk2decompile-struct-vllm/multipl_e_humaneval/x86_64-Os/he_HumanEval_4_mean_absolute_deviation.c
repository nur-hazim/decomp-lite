double mean_absolute_deviation(double *data, unsigned long n) {
  double mad = 0.0;
  double mean = 0.0;
  unsigned long i;
  for (i = 0; i < n; i++) {
    mean += data[i];
  }
  mean /= n;
  mad = 0.0;
  for (i = 0; i < n; i++) {
    mad += fabs(data[i] - mean);
  }
  mad /= n;
  return mad;
}
