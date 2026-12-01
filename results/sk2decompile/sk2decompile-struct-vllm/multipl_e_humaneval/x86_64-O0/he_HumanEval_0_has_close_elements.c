int FUN_001010f9(double *a, unsigned long n, double eps) {
  unsigned long i, j;
  i = 0;
  do {
    j = i;
    if (j >= n) return 0;
    while (++j < n) {
      if (fabs(a[i] - a[j]) < eps) return 1;
    }
    i++;
  } while (1);
}
