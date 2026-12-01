SortingResult _insertion_sort(long *array, size_t size) {
  SortingResult result;
  result.size = size;
  result.array = NULL;
  if (size > 0) {
    result.array = malloc(size * sizeof(long));
    if (result.array != NULL) {
      memcpy(result.array, array, size * sizeof(long));
      long first = array[0];
      long last = array[size - 1];
      for (int i = 1; i < size; i++) {
        long key = result.array[i];
        int parity = (first + last) % 2;
        int j = i - 1;
        while (j >= 0) {
          if (parity == 0) {
            if (key > result.array[j]) {
              result.array[j + 1] = result.array[j];
              j--;
            } else {
              break;
            }
          } else {
            if (key < result.array[j]) {
              result.array[j + 1] = result.array[j];
              j--;
            } else {
              break;
            }
          }
        }
        result.array[j + 1] = key;
      }
    }
  }
  return result;
}
