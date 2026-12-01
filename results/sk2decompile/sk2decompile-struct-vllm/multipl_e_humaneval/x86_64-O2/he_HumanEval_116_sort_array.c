double_array_t _double_array_new_from_array(double *array, size_t size) {
  double_array_t ret;
  if (size == 0 || array == NULL) {
    ret.size = 0;
    ret.data = NULL;
    return ret;
  }
  ret.size = size;
  ret.data = malloc(size * sizeof(double));
  if (ret.data == NULL) {
    ret.size = 0;
    return ret;
  }
  _double_array_memcpy(ret.data, array, size * sizeof(double));
  qsort(ret.data, size, sizeof(double), _double_array_compare);
  return ret;
}
