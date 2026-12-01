sort_result_t _sort_insertion(unsigned long *data, unsigned long size) {
  sort_result_t result;
  unsigned long *sorted = NULL;
  int i, j;
  unsigned long first, last, key;
  result.size = size;
  if (size == 0) {
    result.data = NULL;
    return result;
  }
  result.data = (unsigned long *)malloc(size * sizeof(unsigned long));
  if (result.data == NULL) {
    result.size = size;
    result.data = NULL;
    return result;
  }
  memcpy(result.data, data, size * sizeof(unsigned long));
  first = data[0];
  last = data[size - 1];
  for (i = 1; i < size; i++) {
    key = result.data[i];
    j = i - 1;
    if ((first + last) % 2 == 0) {
      while (j >= 0 && result.data[j] < key) {
        result.data[j + 1] = result.data[j];
        j--;
      }
    } else {
      while (j >= 0 && result.data[j] > key) {
        result.data[j + 1] = result.data[j];
        j--;
      }
    }
    result.data[j + 1] = key;
  }
  return result;
}
