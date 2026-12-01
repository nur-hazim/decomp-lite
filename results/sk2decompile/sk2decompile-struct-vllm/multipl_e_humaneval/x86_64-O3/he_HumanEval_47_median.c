double median(long *data, size_t n) {
  long *sorted;
  double med;
  long i, j, key;
  if (n == 0) return 0;
  sorted = malloc(n * sizeof(long));
  if (sorted == NULL) return 0;
  sorted = memcpy(sorted, data, n * sizeof(long));
  for (i = 1; i < n; i++) {
    key = sorted[i];
    j = i - 1;
    while (j >= 0 && sorted[j] > key) {
      sorted[j + 1] = sorted[j];
      j--;
    }
    sorted[j + 1] = key;
  }
  if (n % 2 == 0)
    med = (sorted[n / 2 - 1] + sorted[n / 2]) / 2.0;
  else
    med = sorted[n / 2];
  free(sorted);
  return med;
}
