sorted_array _sort_array(unsigned long *array, unsigned long length) {
  sorted_array sorted;
  unsigned long i, j, min_index, tmp;
  unsigned long *tmp_array;
  unsigned long min;
  if (length == 0) {
    sorted.length = 0;
    sorted.array = NULL;
    return sorted;
  }
  sorted.length = length;
  sorted.array = malloc(length * sizeof(unsigned long));
  if (sorted.array == NULL) {
    sorted.length = 0;
    return sorted;
  }
  memcpy(sorted.array, array, length * sizeof(unsigned long));
  tmp_array = sorted.array;
  for (i = 0; i < length - 1; i++) {
    min_index = i;
    min = tmp_array[i];
    for (j = i + 1; j < length; j++) {
      if (tmp_array[j] < min) {
        min_index = j;
        min = tmp_array[j];
      }
    }
    tmp = tmp_array[min_index];
    tmp_array[min_index] = tmp_array[i];
    tmp_array[i] = tmp;
  }
  tmp_array = sorted.array;
  sorted.array = malloc(length * sizeof(unsigned long));
  if (sorted.array == NULL) {
    free(tmp_array);
    sorted.length = 0;
    return sorted;
  }
  for (i = 0; i < length; i++) {
    if (i % 2 == 0) {
      sorted.array[i] = tmp_array[i / 2];
    } else {
      sorted.array[i] = tmp_array[length - 1 - i / 2];
    }
  }
  free(tmp_array);
  return sorted;
}
