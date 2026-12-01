long_array_t _long_array_copy(long *array, unsigned long length) {
  long_array_t result;
  unsigned long i;
  result.length = length;
  result.array = (long *)malloc(length * sizeof(long));
  if (result.array == NULL && length > 0) {
    result.length = 0;
    result.array = NULL;
  } else {
    for (i = 0; i < length; i++) {
      result.array[i] = array[i] + 1;
    }
  }
  return result;
}
