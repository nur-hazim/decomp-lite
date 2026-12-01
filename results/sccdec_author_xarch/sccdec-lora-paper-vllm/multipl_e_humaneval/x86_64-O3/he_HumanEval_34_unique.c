
struct Assistant sub_1160(long *x, size_t n) {
  size_t i, j;
  size_t count;
  long *y;
  struct Assistant result;
  result.ptr = 0;
  result.size = 0;
  if (n == 0) {
    return result;
  }
  y = (long *)malloc(n * sizeof(long));
  if (y == 0) {
    return result;
  }
  __memcpy_chk(y, x, n * sizeof(long), n * sizeof(long));
  for (i = 1; i < n; i++) {
    j = i;
    while (j > 0 && y[j] < y[j - 1]) {
      long tmp = y[j];
      y[j] = y[j - 1];
      y[j - 1] = tmp;
      j--;
    }
  }
  count = 1;
  for (i = 1; i < n; i++) {
    if (y[i] != y[i - 1]) {
      count++;
    }
  }
  result.ptr = (long *)malloc(count * sizeof(long));
  if (result.ptr == 0) {
    free(y);
    return result;
  }
  result.size = count;
  j = 0;
  result.ptr[j] = y[0];
  for (i = 1; i < n; i++) {
    if (y[i] != y[i - 1]) {
      j++;
      result.ptr[j] = y[i];
    }
  }
  free(y);
  return result;
}
