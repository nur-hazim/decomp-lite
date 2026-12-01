long_array_t _long_array_sort(long *array, size_t n) {
  long_array_t ret;
  _long_array_sort_t *sort;
  size_t i;
  if (n == 0) {
    ret.n = 0;
    ret.array = NULL;
    return ret;
  }
  sort = malloc(n * sizeof(sort[0]));
  if (sort == NULL) {
    ret.n = 0;
    ret.array = NULL;
    return ret;
  }
  for (i = 0; i < n; i++) {
    sort[i].index = i;
    sort[i].value = array[i];
    sort[i].abs = _long_abs(array[i]);
    sort[i].sign = (array[i] < 0) ? -1 : 1;
  }
  qsort(sort, n, sizeof(sort[0]), _long_array_sort_cmp);
  ret.n = n;
  ret.array = malloc(n * sizeof(long));
  if (ret.array == NULL) {
    free(sort);
    ret.n = 0;
    ret.array = NULL;
    return ret;
  }
  for (i = 0; i < n; i++) {
    ret.array[i] = sort[i].value;
  }
  free(sort);
  return ret;
}
