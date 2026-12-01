sorted_array _sort_array(unsigned long *array, unsigned long size) {
  sorted_array sorted;
  unsigned long i, j, min_index, min_value;
  unsigned long *tmp;
  unsigned long left, right;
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
  tmp = sorted.array;
  for (i = 0; i < size - 1; i++) {
    min_index = i;
    min_value = tmp[i];
    for (j = i + 1; j < size; j++) {
      if (tmp[j] < min_value) {
        min_index = j;
        min_value = tmp[j];
      }
    }
    tmp[min_index] = tmp[i];
    tmp[i] = min_value;
  }
  tmp = sorted.array;
  left = 0;
  right = size - 1;
  sorted.array = malloc(size * sizeof(unsigned long));
  if (sorted.array == NULL) {
    free(tmp);
    sorted.size = 0;
    return sorted;
  }
  for (i = 0; i < size; i++) {
    if (i % 2 == 0) {
      sorted.array[i] = tmp[left];
      left++;
    } else {
      sorted.array[i] = tmp[right];
      right--;
    }
  }
  free(tmp);
  return sorted;
}
