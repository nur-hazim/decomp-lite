t_array _array_mul(unsigned long *array, unsigned long size) {
  unsigned long i;
  unsigned long *new_array;
  t_array result;
  if (size < 2) {
    result.size = 0;
    result.array = NULL;
    return result;
  }
  new_array = (unsigned long *)malloc((size - 1) * sizeof(unsigned long));
  if (new_array == NULL) {
    result.size = 0;
    result.array = NULL;
    return result;
  }
  for (i = 1; i < size; i++) {
    new_array[i - 1] = i * array[i];
  }
  result.size = size - 1;
  result.array = new_array;
  return result;
}
