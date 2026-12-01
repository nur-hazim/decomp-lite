sort_result_t _sort_insertion(void **array, unsigned long length) {
  sort_result_t result;
  void **sorted;
  unsigned long i;
  void *key;
  long j;
  int ascending;
  result.length = length;
  if (length == 0) {
    result.sorted = NULL;
    return result;
  }
  sorted = malloc(length * sizeof(void *));
  if (sorted == NULL) {
    result.sorted = NULL;
    return result;
  }
  memcpy(sorted, array, length * sizeof(void *));
  ascending = ((unsigned long)array[0] + (unsigned long)array[length - 1]) & 1;
  for (i = 1; i < length; i++) {
    key = sorted[i];
    j = i - 1;
    if (ascending) {
      while (j >= 0 && sorted[j] > key) {
        sorted[j + 1] = sorted[j];
        j--;
      }
    } else {
      while (j >= 0 && sorted[j] < key) {
        sorted[j + 1] = sorted[j];
        j--;
      }
    }
    sorted[j + 1] = key;
  }
  result.sorted = sorted;
  return result;
}
