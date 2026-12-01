double stddev(double *data, unsigned long n) {
  unsigned long i;
  double mean;
  double stddev;
  if (n == 0) {
    return 0.0;
  }
  mean = 0.0;
  for (i = 0; i < n; i++) {
    mean += data[i];
  }
  mean /= n;
  stddev = 0.0;
  for (i = 0; i < n; i++) {
    stddev += fabs(data[i] - mean);
  }
  stddev /= n;
  return stddev;
}
