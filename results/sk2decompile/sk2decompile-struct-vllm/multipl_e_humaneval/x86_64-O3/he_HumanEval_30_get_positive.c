long_array_t _long_array_filter_positive(long *array, unsigned long length) {
  long_array_t result;
  unsigned long i, j;
  long *ptr;
  result.length = 0;
  result.data = NULL;
  for (i = 0; i < length; i++) {
    if (array[i] > 0) {
      result.length++;
    }
  }
  if (result.length > 0) {
    result.data = (long *)malloc(result.length * sizeof(long));
    if (result.data == NULL) {
      result.length = 0;
      return result;
    }
  }
  j = 0;
  ptr = result.data;
  for (i = 0; i < length; i++) {
    if (array[i] > 0) {
      ptr[j] = array[i];
      j++;
    }
  }
  return result;
}
