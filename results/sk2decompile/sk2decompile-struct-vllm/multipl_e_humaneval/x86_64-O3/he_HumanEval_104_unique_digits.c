int_array_t _filter_zero_and_negative(int *array, size_t size) {
  int_array_t result;
  int *filtered;
  int filtered_size, i, j;
  int value;
  result.size = 0;
  result.array = NULL;
  if (size == 0) return result;
  filtered = malloc(size * sizeof(int));
  if (filtered == NULL) return result;
  filtered_size = 0;
  for (i = 0; i < size; i++) {
    value = array[i];
    if (value == 0) continue;
    if (value < 0) continue;
    while (value > 0) {
      if ((value % 10) == 0) goto next;
      value /= 10;
    }
    filtered[filtered_size++] = array[i];
  next:;
  }
  for (i = 1; i < filtered_size; i++) {
    j = i - 1;
    int key = filtered[i];
    while (j >= 0 && filtered[j] > key) {
      filtered[j + 1] = filtered[j];
      j--;
    }
    filtered[j + 1] = key;
  }
  result.size = filtered_size;
  result.array = malloc(filtered_size * sizeof(int));
  if (result.array == NULL) {
    free(filtered);
    result.size = 0;
    result.array = NULL;
    return result;
  }
  memcpy(result.array, filtered, filtered_size * sizeof(int));
  free(filtered);
  return result;
}
