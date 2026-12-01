double median(long *data, unsigned long n) {
  unsigned long i, j;
  long *sorted;
  long tmp;
  double med;
  if (n == 0) return 0.0;
  sorted = (long *)malloc(n * sizeof(long));
  med = 0.0;
  if (sorted != NULL) {
    sorted = (long *)__builtin_memcpy(sorted, data, n * sizeof(long));
    for (i = 1; i != n; i++) {
      tmp = sorted[i];
      j = i - 1;
      while (j >= 0 && sorted[j] > tmp) {
        sorted[j + 1] = sorted[j];
        j--;
      }
      sorted[j + 1] = tmp;
    }
    med = sorted[i / 2];
    if (i % 2 == 0) med = (med + sorted[(i / 2) - 1]) / 2.0;
    free(sorted);
  }
  return med;
}
