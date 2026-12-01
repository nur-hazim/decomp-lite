long_array_t _long_array_prefix_sum(long *array, unsigned long length) {
  long_array_t result;
  unsigned long i;
  long sum;
  if (length == 0) {
    result.length = 0;
    result.data = NULL;
    return result;
  }
  result.data = (long *)malloc(length * sizeof(long));
  if (result.data == NULL) {
    result.length = 0;
    return result;
  }
  result.length = length;
  sum = array[0];
  for (i = 0; i < length; i++) {
    if (array[i] > sum) {
      sum = array[i];
    }
    result.data[i] = sum;
  }
  return result;
}
