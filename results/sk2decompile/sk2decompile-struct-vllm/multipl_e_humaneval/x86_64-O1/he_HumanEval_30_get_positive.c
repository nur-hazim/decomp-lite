int_array _remove_zeros(int *array, unsigned long length) {
  int_array result;
  unsigned long i, j;
  result.length = 0;
  result.array = NULL;
  for (i = 0; i < length; i++) {
    if (array[i] > 0) {
      result.length++;
    }
  }
  if (result.length > 0) {
    result.array = (int *)malloc(result.length * sizeof(int));
    if (result.array == NULL) {
      result.length = 0;
      return result;
    }
  }
  j = 0;
  for (i = 0; i < length; i++) {
    if (array[i] > 0) {
      result.array[j] = array[i];
      j++;
    }
  }
  return result;
}
