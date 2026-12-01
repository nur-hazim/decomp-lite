long_array_t _long_array_unique(long *array, size_t size) {
  long_array_t result;
  long *sorted;
  long last;
  int i, j;
  if (size == 0) {
    result.size = 0;
    result.data = NULL;
    return result;
  }
  result.data = malloc(size * sizeof(long));
  if (result.data == NULL) {
    result.size = 0;
    return result;
  }
  memcpy(result.data, array, size * sizeof(long));
  sorted = result.data + 1;
  for (i = 1; i < size; i++) {
    last = sorted[i - 1];
    j = i - 1;
    while (j >= 0 && sorted[j] > last) {
      sorted[j + 1] = sorted[j];
      j--;
    }
    sorted[j + 1] = last;
  }
  last = result.data[0];
  result.size = 1;
  for (i = 1; i < size; i++) {
    if (result.data[i] != last) {
      result.size++;
      last = result.data[i];
    }
  }
  result.data = malloc(result.size * sizeof(long));
  if (result.data == NULL) {
    result.size = 0;
    return result;
  }
  result.data[0] = last;
  i = 1;
  last = result.data[0];
  for (j = 1; j < size; j++) {
    if (result.data[j] != last) {
      result.data[i] = result.data[j];
      i++;
      last = result.data[j];
    }
  }
  return result;
}
