double_array_t _double_array_new_from_array(double *array, size_t size) {
  double_array_t ret;
  if (array == NULL || size == 0) {
    ret.array = NULL;
    ret.size = 0;
    return ret;
  }
  ret.array = malloc(size * sizeof(double));
  if (ret.array == NULL) {
    ret.size = 0;
    return ret;
  }
  __builtin_memcpy(ret.array, array, size * sizeof(double));
  qsort(ret.array, size, sizeof(double), _double_array_compare);
  ret.size = size;
  return ret;
}
