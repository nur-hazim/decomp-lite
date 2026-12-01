int FUN_001010f9(double *a, unsigned long n, double eps) {
  unsigned long i, j;
  for (i = 0; i < n; i++) {
    for (j = i + 1; j < n; j++) {
      if (fabs(a[i] - a[j]) < eps) {
        return 1;
      }
    }
  }
  return 0;
}
