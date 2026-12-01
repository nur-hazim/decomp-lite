long_array_t _long_array_unique(long *array, size_t size) {
  long_array_t result;
  unsigned char *flags;
  size_t i, j, k;
  result.size = 0;
  result.data = NULL;
  if (size == 0) return result;
  flags = calloc(size, 1);
  if (flags == NULL) return result;
  for (i = 0; i < size; i++) {
    for (j = i + 1; j < size; j++) {
      if (array[i] == array[j]) {
        flags[i] = 1;
        flags[j] = 1;
      }
    }
  }
  k = 0;
  for (i = 0; i < size; i++) {
    if (flags[i] == 0) k++;
  }
  if (k == 0) {
    free(flags);
    return result;
  }
  result.size = k;
  result.data = malloc(k * sizeof(long));
  if (result.data == NULL) {
    free(flags);
    return result;
  }
  k = 0;
  for (i = 0; i < size; i++) {
    if (flags[i] == 0) {
      result.data[k] = array[i];
      k++;
    }
  }
  free(flags);
  return result;
}
