long_array_t _long_array_sort(long *array, size_t size) {
  long_array_t ret;
  _long_array_sort_t *sort_array = NULL;
  _long_array_sort_t *p;
  size_t i;
  if (size == 0) {
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  sort_array = (_long_array_sort_t *)malloc(size * sizeof(_long_array_sort_t));
  if (sort_array == NULL) {
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  p = sort_array;
  for (i = 0; i < size; i++) {
    if (array[i] >= 0) {
      p->value = array[i];
      p->index = i;
      p->abs_value = _long_abs(array[i]);
      p->sign = 1;
    } else {
      p->value = array[i];
      p->index = i;
      p->abs_value = _long_abs(array[i]);
      p->sign = -1;
    }
    p++;
  }
  qsort(sort_array, size, sizeof(_long_array_sort_t),
        _long_array_sort_compare);
  ret.size = size;
  ret.array = (long *)malloc(size * sizeof(long));
  if (ret.array == NULL) {
    free(sort_array);
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  p = sort_array;
  for (i = 0; i < size; i++) {
    ret.array[i] = p->value;
    p++;
  }
  free(sort_array);
  return ret;
}
