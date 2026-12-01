double_array_t _double_array_new(double *data, size_t size) {
  double_array_t array;
  if (size == 0 || data == NULL) {
    array.data = NULL;
    array.size = 0;
    return array;
  }
  array.data = malloc(size * sizeof(double));
  if (array.data == NULL) {
    array.size = 0;
    return array;
  }
  memcpy(array.data, data, size * sizeof(double));
  array.size = size;
  qsort(array.data, array.size, sizeof(double), _double_array_compare);
  return array;
}
