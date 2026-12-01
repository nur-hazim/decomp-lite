int_array_t _get_min_values(int *values, int n, int k) {
  int_array_t result;
  int *sorted_values;
  int i, min_index, j;
  int tmp;
  if (k < 1) {
    result.n = 0;
    result.values = NULL;
    return result;
  }
  sorted_values = (int *)malloc(n * sizeof(int));
  if (sorted_values == NULL) {
    result.n = 0;
    result.values = NULL;
    return result;
  }
  memcpy(sorted_values, values, n * sizeof(int));
  for (i = 0; i < n - 1; i++) {
    min_index = i;
    j = i;
    while (++j < n) {
      if (sorted_values[j] < sorted_values[min_index]) {
        min_index = j;
      }
    }
    tmp = sorted_values[min_index];
    sorted_values[min_index] = sorted_values[i];
    sorted_values[i] = tmp;
  }
  result.values = (int *)malloc(k * sizeof(int));
  if (result.values == NULL) {
    free(sorted_values);
    result.n = 0;
    result.values = NULL;
    return result;
  }
  for (i = 0; i < k; i++) {
    result.values[i] = sorted_values[i + n - k];
  }
  free(sorted_values);
  result.n = k;
  return result;
}
