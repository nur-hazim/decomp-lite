ulong_array_t _ulong_array_product(unsigned long *array, unsigned long length) {
  ulong_array_t result;
  unsigned long i;
  if (length < 2) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  result.array = (unsigned long *)malloc((length - 1) * sizeof(unsigned long));
  if (result.array == NULL) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  result.length = length - 1;
  for (i = 1; i < length; i++) {
    result.array[i - 1] = i * array[i];
  }
  return result;
}
