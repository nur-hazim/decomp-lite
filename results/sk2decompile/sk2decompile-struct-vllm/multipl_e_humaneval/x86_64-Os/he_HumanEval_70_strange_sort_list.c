sorted_array _sort_array(unsigned long *array, unsigned long size) {
  sorted_array sorted;
  unsigned long *new_array;
  unsigned long i, j, k, min_index;
  unsigned long min;
  if (size == 0) {
    sorted.size = 0;
    sorted.array = NULL;
    return sorted;
  }
  sorted.size = size;
  sorted.array = malloc(size * sizeof(unsigned long));
  if (sorted.array == NULL) {
    sorted.size = 0;
    return sorted;
  }
  memcpy(sorted.array, array, size * sizeof(unsigned long));
  new_array = sorted.array;
  i = 0;
  j = size - 1;
  while (i < j) {
    min_index = i;
    min = new_array[i];
    for (k = i + 1; k < size; k++) {
      if (new_array[k] < min) {
        min_index = k;
        min = new_array[k];
      }
    }
    new_array[i] = new_array[min_index];
    new_array[min_index] = min;
    i++;
  }
  new_array = malloc(size * sizeof(unsigned long));
  if (new_array == NULL) {
    free(sorted.array);
    sorted.size = 0;
    sorted.array = NULL;
    return sorted;
  }
  i = 0;
  j = size - 1;
  for (k = 0; k < size; k++) {
    if (k % 2 == 0) {
      new_array[k] = sorted.array[i];
      i++;
    } else {
      new_array[k] = sorted.array[j];
      j--;
    }
  }
  free(sorted.array);
  sorted.array = new_array;
  return sorted;
}
