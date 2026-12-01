long_array_t _long_array_sort(long *array, unsigned long length) {
  long_array_t result;
  _long_array_sort_t *sort_array;
  unsigned long i;
  if (length == 0) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  sort_array = (_long_array_sort_t *)malloc(length * sizeof(_long_array_sort_t));
  if (sort_array == NULL) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  for (i = 0; i < length; i++) {
    sort_array[i].value = array[i];
    sort_array[i].index = i;
    if (array[i] >= 0) {
      sort_array[i].abs_value = _long_abs(array[i]);
      sort_array[i].sign = 1;
    } else {
      sort_array[i].abs_value = _long_abs(array[i]);
      sort_array[i].sign = -1;
    }
  }
  qsort(sort_array, length, sizeof(_long_array_sort_t),
        _long_array_sort_compare);
  result.length = length;
  result.array = (long *)malloc(length * sizeof(long));
  if (result.array == NULL) {
    free(sort_array);
    result.length = 0;
    result.array = NULL;
    return result;
  }
  for (i = 0; i < length; i++) {
    result.array[i] = sort_array[i].value;
  }
  free(sort_array);
  return result;
}
