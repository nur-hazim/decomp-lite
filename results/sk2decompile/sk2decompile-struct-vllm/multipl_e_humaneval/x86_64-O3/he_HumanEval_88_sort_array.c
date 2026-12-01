sort_result_t _insertion_sort(long *array, size_t size) {
  sort_result_t result;
  long *sorted = NULL;
  result.size = size;
  result.array = NULL;
  if (size == 0) {
    return result;
  }
  result.array = malloc(size * sizeof(long));
  if (result.array == NULL) {
    return result;
  }
  sorted = result.array;
  memcpy(sorted, array, size * sizeof(long));
  long first = array[0];
  long last = array[size - 1];
  for (int i = 1; i < size; i++) {
    long current = sorted[i];
    int is_odd = (first + last) % 2;
    int is_greater = is_odd ? 1 : 0;
    int j;
    for (j = i - 1; j >= 0; j--) {
      if (is_greater) {
        if (sorted[j] > current) {
          sorted[j + 1] = sorted[j];
        } else {
          break;
        }
      } else {
        if (sorted[j] < current) {
          sorted[j + 1] = sorted[j];
        } else {
          break;
        }
      }
    }
    sorted[j + 1] = current;
  }
  return result;
}
