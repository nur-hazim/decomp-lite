long_array_t _long_array_tail(long *array, unsigned long length,
                              unsigned long n) {
  long_array_t result;
  unsigned long i, j, min;
  long *sorted;
  if (n < 1) {
    result.data = NULL;
    result.length = 0;
    return result;
  }
  result.length = n;
  result.data = (long *)malloc(length * sizeof(long));
  if (result.data == NULL) {
    result.length = 0;
    return result;
  }
  memcpy(result.data, array, length * sizeof(long));
  sorted = result.data;
  for (i = 0; i < length - 1; i++) {
    min = i;
    for (j = i + 1; j < length; j++) {
      if (sorted[j] < sorted[min]) {
        min = j;
      }
    }
    {
      long tmp = sorted[min];
      sorted[min] = sorted[i];
      sorted[i] = tmp;
    }
  }
  result.data = (long *)malloc(n * sizeof(long));
  if (result.data == NULL) {
    free(sorted);
    result.length = 0;
    return result;
  }
  for (i = 0; i < n; i++) {
    result.data[i] = sorted[length - n + i];
  }
  free(sorted);
  return result;
}
