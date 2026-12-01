sort_result_t _sort_insertion_sort(void **array, unsigned long length) {
  sort_result_t result;
  void **sorted;
  void **subarrays;
  unsigned long i;
  unsigned long j;
  unsigned long k;
  void *key;
  result.length = length;
  result.sorted = NULL;
  if (length == 0) {
    return result;
  }
  result.sorted = malloc(length * sizeof(void *));
  if (result.sorted == NULL) {
    result.length = 0;
    return result;
  }
  i = (length + 2) / 3;
  subarrays = malloc(i * sizeof(void *));
  if (subarrays == NULL) {
    free(result.sorted);
    result.length = 0;
    result.sorted = NULL;
    return result;
  }
  j = 0;
  k = 0;
  for (i = 0; i < length; i++) {
    if (i == (i / 3 * 3)) {
      subarrays[k] = array[i];
      k++;
    } else {
      result.sorted[i] = array[i];
    }
  }
  for (i = 1; i < length + 2; i++) {
    key = subarrays[i];
    j = i - 1;
    while (j >= 0 && subarrays[j] > key) {
      subarrays[j + 1] = subarrays[j];
      j--;
    }
    subarrays[j + 1] = key;
  }
  k = 0;
  for (i = 0; i < length; i++) {
    if (i == (i / 3 * 3)) {
      result.sorted[i] = subarrays[k];
      k++;
    }
  }
  free(subarrays);
  return result;
}
