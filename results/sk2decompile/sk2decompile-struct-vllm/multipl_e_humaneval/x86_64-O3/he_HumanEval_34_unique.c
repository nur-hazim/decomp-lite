long_array_t _long_array_unique(long *array, unsigned long length) {
  long_array_t result;
  long *sorted;
  unsigned long i, j, k;
  long tmp;
  if (length == 0) {
    result.length = 0;
    result.data = NULL;
    return result;
  }
  result.length = length;
  result.data = (long *)malloc(length * sizeof(long));
  if (result.data == NULL) {
    result.length = 0;
    return result;
  }
  memcpy(result.data, array, length * sizeof(long));
  sorted = result.data + 1;
  k = 0;
  for (i = 1; i < length; i++) {
    tmp = sorted[i - 1];
    j = i - 1;
    while (j >= 0 && sorted[j] > tmp) {
      sorted[j + 1] = sorted[j];
      j--;
    }
    sorted[j + 1] = tmp;
  }
  k = 1;
  for (i = 1; i < length; i++) {
    if (result.data[i] != result.data[i - 1]) {
      k++;
    }
  }
  result.length = k;
  result.data = (long *)malloc(k * sizeof(long));
  if (result.data == NULL) {
    result.length = 0;
    return result;
  }
  result.data[0] = result.data[0];
  k = 1;
  for (i = 1; i < length; i++) {
    if (result.data[i] != result.data[i - 1]) {
      result.data[k] = result.data[i];
      k++;
    }
  }
  return result;
}
