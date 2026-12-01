long_array_t _sort_long_array(long *array, unsigned long length) {
  long_array_t result;
  long *sorted;
  long *temp;
  int i, j;
  result.length = 0;
  result.array = NULL;
  if (length == 0) {
    return result;
  }
  sorted = (long *)malloc(length * sizeof(long));
  if (sorted == NULL) {
    return result;
  }
  memcpy(sorted, array, length * sizeof(long));
  if (length > 1) {
    for (i = 1; i < length; i++) {
      long key = sorted[i];
      int j = i - 1;
      while (j >= 0 && sorted[j] > key) {
        sorted[j + 1] = sorted[j];
        j--;
      }
      sorted[j + 1] = key;
    }
    result.length = 1;
    for (i = 1; i < length; i++) {
      if (sorted[i] != sorted[i - 1]) {
        result.length++;
      }
    }
    result.array = (long *)malloc(result.length * sizeof(long));
    if (result.array == NULL) {
      free(sorted);
      return result;
    }
    result.array[0] = sorted[0];
    j = 1;
    for (i = 1; i < length; i++) {
      if (sorted[i] != sorted[i - 1]) {
        result.array[j] = sorted[i];
        j++;
      }
    }
  } else {
    result.array = (long *)malloc(sizeof(long));
    if (result.array == NULL) {
      free(sorted);
      return result;
    }
    result.array[0] = sorted[0];
    result.length = 1;
  }
  free(sorted);
  return result;
}
