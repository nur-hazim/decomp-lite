pair_t _sort_odd_even(unsigned long *array, unsigned long size) {
  pair_t pair;
  unsigned long *array_ptr;
  unsigned long *odd_array;
  unsigned long odd_size;
  unsigned long odd_index;
  unsigned long i;
  unsigned long key;
  unsigned long j;
  if (size == 0) {
    pair.size = 0;
    pair.array = NULL;
    return pair;
  }
  pair.size = size;
  pair.array = (unsigned long *)malloc(size * sizeof(unsigned long));
  odd_size = (size + 1) / 2;
  odd_array = (unsigned long *)malloc(odd_size * sizeof(unsigned long));
  if (pair.array == NULL || odd_array == NULL) {
    if (pair.array != NULL) free(pair.array);
    if (odd_array != NULL) free(odd_array);
    pair.size = 0;
    pair.array = NULL;
    return pair;
  }
  array_ptr = array;
  odd_index = 0;
  for (i = 0; i < size; i++) {
    if (i % 2 == 0) {
      odd_array[odd_index] = array_ptr[i];
      odd_index++;
    }
  }
  for (i = 0; i < odd_size - 1; i++) {
    key = odd_array[i + 1];
    j = i;
    while (j >= 0 && odd_array[j] > key) {
      odd_array[j + 1] = odd_array[j];
      j--;
    }
    odd_array[j + 1] = key;
  }
  odd_index = 0;
  for (i = 0; i < size; i++) {
    if (i % 2 == 0) {
      pair.array[i] = array_ptr[i];
    } else {
      pair.array[i] = odd_array[odd_index];
      odd_index++;
    }
  }
  free(odd_array);
  return pair;
}
