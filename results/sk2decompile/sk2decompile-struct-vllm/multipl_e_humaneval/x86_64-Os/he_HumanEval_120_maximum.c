t_selection _selection(unsigned char *array, unsigned long size,
                       unsigned long k) {
  t_selection selection;
  unsigned char *sorted;
  unsigned char *kth;
  unsigned long i;
  unsigned long min;
  unsigned long j;
  unsigned long tmp;
  selection.k = 0;
  selection.array = NULL;
  if (k < 1) {
    return selection;
  }
  sorted = (unsigned char *)malloc(size * sizeof(unsigned char));
  if (sorted == NULL) {
    return selection;
  }
  memcpy(sorted, array, size * sizeof(unsigned char));
  i = 0;
  while (i < size - 1) {
    min = i;
    j = i + 1;
    while (j < size) {
      if (sorted[j] < sorted[min]) {
        min = j;
      }
      j++;
    }
    tmp = sorted[i];
    sorted[i] = sorted[min];
    sorted[min] = tmp;
    i++;
  }
  selection.k = k;
  selection.array = (unsigned char *)malloc(k * sizeof(unsigned char));
  if (selection.array == NULL) {
    free(sorted);
    return selection;
  }
  kth = sorted + (size - k);
  j = 0;
  while (j < k) {
    selection.array[j] = kth[j];
    j++;
  }
  free(sorted);
  return selection;
}
