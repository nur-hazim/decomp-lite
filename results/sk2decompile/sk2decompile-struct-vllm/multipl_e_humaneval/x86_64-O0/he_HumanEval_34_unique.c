UnsignedLongArray _sort_and_unique_ulong(unsigned long *array,
                                         unsigned long length) {
  unsigned long *sorted_array;
  unsigned long i, j, k, l;
  unsigned long key;
  UnsignedLongArray result;
  if (length == 0) {
    result.array = NULL;
    result.length = 0;
    return result;
  }
  sorted_array = (unsigned long *)malloc(length * sizeof(unsigned long));
  if (sorted_array == NULL) {
    result.array = NULL;
    result.length = 0;
    return result;
  }
  memcpy(sorted_array, array, length * sizeof(unsigned long));
  for (i = 1; i < length; i++) {
    key = sorted_array[i];
    j = i - 1;
    while (j >= 0 && sorted_array[j] > key) {
      sorted_array[j + 1] = sorted_array[j];
      j--;
    }
    sorted_array[j + 1] = key;
  }
  result.length = 1;
  for (k = 1; k < length; k++) {
    if (sorted_array[k] != sorted_array[k - 1]) {
      result.length++;
    }
  }
  result.array =
      (unsigned long *)malloc(result.length * sizeof(unsigned long));
  if (result.array == NULL) {
    free(sorted_array);
    result.array = NULL;
    result.length = 0;
    return result;
  }
  result.array[0] = sorted_array[0];
  l = 1;
  for (k = 1; k < length; k++) {
    if (sorted_array[k] != sorted_array[k - 1]) {
      result.array[l] = sorted_array[k];
      l++;
    }
  }
  free(sorted_array);
  return result;
}
