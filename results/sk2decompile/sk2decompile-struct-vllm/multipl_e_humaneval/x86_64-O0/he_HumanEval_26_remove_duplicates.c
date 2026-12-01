long_array_t _long_array_unique(long *array, size_t size) {
  long_array_t result;
  unsigned char *flags;
  unsigned long i, j, k;
  if (size == 0) {
    result.array = NULL;
    result.size = 0;
    return result;
  }
  flags = calloc(size, 1);
  if (flags == NULL) {
    result.array = NULL;
    result.size = 0;
    return result;
  }
  for (i = 0; i < size; i++) {
    j = i;
    for (j++; j < size; j++) {
      if (array[i] == array[j]) {
        flags[i] = 1;
        flags[j] = 1;
      }
    }
  }
  result.size = 0;
  for (k = 0; k < size; k++) {
    if (flags[k] != 1) {
      result.size++;
    }
  }
  result.array = NULL;
  if (result.size != 0) {
    result.array = malloc(result.size * sizeof(long));
    if (result.array != NULL) {
      unsigned long index = 0;
      for (k = 0; k < size; k++) {
        if (flags[k] != 1) {
          result.array[index] = array[k];
          index++;
        }
      }
    }
  }
  free(flags);
  if (result.array == NULL) {
    result.size = 0;
  }
  return result;
}
