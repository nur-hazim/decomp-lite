double median(long *data, unsigned long n) {
  long *sorted;
  unsigned long i, j;
  long tmp;
  double med;
  if (n == 0) {
    med = 0.0;
    return med;
  }
  sorted = (long *)malloc(n * sizeof(long));
  if (sorted == NULL) {
    med = 0.0;
    return med;
  }
  memcpy(sorted, data, n * sizeof(long));
  for (i = 1; i < n; i++) {
    tmp = sorted[i];
    j = i;
    while (--j >= 0) {
      if (sorted[j] <= tmp) {
        break;
      }
      sorted[j + 1] = sorted[j];
      j--;
    }
    sorted[j + 1] = tmp;
  }
  if (n % 2 == 0) {
    med = (sorted[n / 2] + sorted[n / 2 - 1]) / 2.0;
  } else {
    med = sorted[n / 2];
  }
  free(sorted);
  return med;
}
