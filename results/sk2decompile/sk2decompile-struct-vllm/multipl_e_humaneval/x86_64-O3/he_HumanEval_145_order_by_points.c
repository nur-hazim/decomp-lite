long_array_t _sort_long_array(long *array, size_t size) {
  long_array_t result;
  _long_array_sort_t *sort_array;
  long *sorted_array;
  unsigned i;
  if (size == 0) {
    result.size = 0;
    result.array = NULL;
    return result;
  }
  sort_array = malloc(size * sizeof(sort_array[0]));
  if (sort_array == NULL) {
    result.size = 0;
    result.array = NULL;
    return result;
  }
  for (i = 0; i < size; i++) {
    long value = array[i];
    int sign;
    unsigned sum;
    unsigned first;
    if (value < 0) {
      sign = -1;
      value = -value;
    } else {
      sign = 1;
    }
    sum = 0;
    first = value;
    while (first >= 10) {
      first /= 10;
    }
    while (value > 0) {
      sum += value % 10;
      value /= 10;
    }
    sort_array[i].index = i;
    sort_array[i].sign = sign;
    sort_array[i].value = array[i];
    sort_array[i].sum = sum;
  }
  qsort(sort_array, size, sizeof(sort_array[0]), _long_array_sort_compare);
  sorted_array = malloc(size * sizeof(sorted_array[0]));
  if (sorted_array == NULL) {
    free(sort_array);
    result.size = 0;
    result.array = NULL;
    return result;
  }
  for (i = 0; i < size; i++) {
    sorted_array[i] = sort_array[i].value;
  }
  free(sort_array);
  result.size = size;
  result.array = sorted_array;
  return result;
}
