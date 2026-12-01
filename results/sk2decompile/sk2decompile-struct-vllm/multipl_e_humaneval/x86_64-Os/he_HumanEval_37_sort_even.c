t_array _sort_odd_even(unsigned long *array, unsigned long size) {
  t_array ret;
  unsigned long *tmp;
  unsigned long *odd;
  unsigned long odd_size;
  unsigned long j;
  unsigned long k;
  unsigned long i;
  unsigned long key;
  if (size == 0) {
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  ret.size = size;
  ret.array = (unsigned long *)malloc(size * sizeof(unsigned long));
  odd_size = (size + 1) / 2;
  odd = (unsigned long *)malloc(odd_size * sizeof(unsigned long));
  if (ret.array == NULL || odd == NULL) {
    if (ret.array != NULL) free(ret.array);
    if (odd != NULL) free(odd);
    ret.size = 0;
    ret.array = NULL;
    return ret;
  }
  j = 0;
  k = 0;
  for (i = 0; i < size; i++) {
    if (i % 2 == 0) {
      odd[k] = array[i];
      k++;
    }
  }
  for (i = 1; i < odd_size; i++) {
    key = odd[i];
    k = i - 1;
    while (k >= 0 && odd[k] > key) {
      odd[k + 1] = odd[k];
      k--;
    }
    odd[k + 1] = key;
  }
  k = 0;
  j = 0;
  for (i = 0; i < size; i++) {
    if (i % 2 == 0) {
      ret.array[j] = odd[k];
      k++;
    } else {
      ret.array[j] = array[i];
    }
    j++;
  }
  free(odd);
  return ret;
}
