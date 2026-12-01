result_t __run_long_array_mode(long *array, size_t len, size_t width,
                               size_t flags) {
  result_t res;
  long *sorted;
  size_t i, j, k;
  long val;
  (void)width;
  res.val = -1;
  res.flags = flags;
  if (array == NULL || len == 0) return res;
  sorted = malloc(len * sizeof(long));
  if (sorted == NULL) return res;
  __array_copy(sorted, array, len * sizeof(long));
  qsort(sorted, len, sizeof(long), __compare_long);
  i = 0;
  while (i < len) {
    val = sorted[i];
    j = i;
    while (j < len && sorted[j] == val) j++;
    if (val <= j - i && val > 0 && val > res.val) {
      res.val = val;
    }
    i = j;
  }
  free(sorted);
  return res;
}
