unsigned char FUN_001010f9(double *a, unsigned long n, double eps) {
  unsigned long i, j;
  double diff;
  for (i = 0; i < n; i++) {
    for (j = i + 1; j < n; j++) {
      diff = fabs(a[i] - a[j]);
      if (diff < eps) {
        return 1;
      }
    }
  }
  return 0;
}
