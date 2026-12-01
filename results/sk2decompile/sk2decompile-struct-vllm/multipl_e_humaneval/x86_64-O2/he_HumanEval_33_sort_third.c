sort_ret_t _sort_radix(unsigned long *data, unsigned long n) {
  unsigned long i, j, k, n2;
  unsigned long *p, *sorted;
  sort_ret_t ret;
  ret.n = n;
  ret.data = NULL;
  if (n == 0) return ret;
  ret.data = (unsigned long *)malloc(n * sizeof(unsigned long));
  if (ret.data == NULL) return ret;
  n2 = (n + 2) / 3;
  sorted = (unsigned long *)malloc(n2 * sizeof(unsigned long));
  if (sorted == NULL) {
    free(ret.data);
    ret.data = NULL;
    ret.n = 0;
    return ret;
  }
  i = 0;
  j = 0;
  for (k = 0; k < n; k++) {
    if (k % 3 == 0) {
      sorted[j] = data[k];
      j++;
    } else {
      ret.data[i] = data[k];
      i++;
    }
  }
  for (k = 1; k < n2; k++) {
    p = sorted + k;
    j = *p;
    i = k - 1;
    while (i >= 0 && sorted[i] > j) {
      sorted[i + 1] = sorted[i];
      i--;
    }
    sorted[i + 1] = j;
  }
  i = 0;
  j = 0;
  for (k = 0; k < n; k++) {
    if (k % 3 == 0) {
      ret.data[i] = sorted[j];
      i++;
      j++;
    }
  }
  free(sorted);
  return ret;
}
