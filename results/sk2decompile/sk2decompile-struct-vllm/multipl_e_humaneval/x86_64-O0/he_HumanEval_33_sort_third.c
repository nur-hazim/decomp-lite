t_array _array_sort(unsigned long *array, unsigned long size) {
  t_array ret;
  unsigned long *sorted;
  unsigned long *p;
  unsigned long sorted_size;
  unsigned long sorted_index;
  unsigned long i;
  unsigned long j;
  unsigned long k;
  if (size == 0) {
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  ret.array = (unsigned long *)malloc(size * sizeof(unsigned long));
  if (ret.array == NULL) {
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  sorted_size = (size + 2) / 3;
  sorted = (unsigned long *)malloc(sorted_size * sizeof(unsigned long));
  if (sorted == NULL) {
    free(ret.array);
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  sorted_index = 0;
  for (i = 0; i < size; i++) {
    if (i % 3 == 0) {
      sorted[sorted_index] = array[i];
      sorted_index++;
    } else {
      ret.array[i] = array[i];
    }
  }
  for (i = 1; i < sorted_size; i++) {
    p = sorted + i;
    j = i - 1;
    while (j >= 0) {
      if (*p >= sorted[j]) {
        break;
      }
      sorted[j + 1] = sorted[j];
      j--;
    }
    sorted[j + 1] = *p;
  }
  sorted_index = 0;
  for (k = 0; k < size; k++) {
    if (k % 3 == 0) {
      ret.array[k] = sorted[sorted_index];
      sorted_index++;
    }
  }
  free(sorted);
  ret.size = size;
  return ret;
}
