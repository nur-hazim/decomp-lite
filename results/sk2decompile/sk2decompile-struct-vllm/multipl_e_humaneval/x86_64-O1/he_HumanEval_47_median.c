double _median(long *data, unsigned long n) {
  long *copy;
  long key;
  int i, j;
  double median;
  if (n == 0) return 0.0;
  copy = (long *)malloc(n * sizeof(long));
  if (copy == NULL) return 0.0;
  _memcpy(copy, data, n * sizeof(long));
  for (i = 1; i < n; i++) {
    key = copy[i];
    j = i - 1;
    while (j >= 0 && copy[j] > key) {
      copy[j + 1] = copy[j];
      j--;
    }
    copy[j + 1] = key;
  }
  if (n % 2 == 0)
    median = (copy[n / 2 - 1] + copy[n / 2]) / 2.0;
  else
    median = copy[n / 2];
  free(copy);
  return median;
}
