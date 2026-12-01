long_array_t _sort_long_array(long *array, size_t length) {
  long_array_t result;
  _long_array_sort_item_t *items;
  long *sorted_array;
  unsigned i;
  if (length == 0) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  items = malloc(length * sizeof(_long_array_sort_item_t));
  if (items == NULL) {
    result.length = 0;
    result.array = NULL;
    return result;
  }
  for (i = 0; i < length; i++) {
    unsigned abs_value;
    long value = array[i];
    unsigned sign;
    if (value < 0) {
      abs_value = -value;
      sign = 1;
    } else {
      abs_value = value;
      sign = 0;
    }
    unsigned sum = 0;
    unsigned tmp = abs_value;
    while (tmp >= 100) {
      tmp /= 10;
    }
    while (tmp > 0) {
      sum += tmp % 10;
      tmp /= 10;
    }
    items[i].index = i;
    items[i].sign = sign;
    items[i].value = value;
    items[i].sum = sum;
  }
  qsort(items, length, sizeof(_long_array_sort_item_t),
        _long_array_sort_item_compare);
  sorted_array = malloc(length * sizeof(long));
  if (sorted_array == NULL) {
    free(items);
    result.length = 0;
    result.array = NULL;
    return result;
  }
  for (i = 0; i < length; i++) {
    sorted_array[i] = items[i].value;
  }
  free(items);
  result.length = length;
  result.array = sorted_array;
  return result;
}
