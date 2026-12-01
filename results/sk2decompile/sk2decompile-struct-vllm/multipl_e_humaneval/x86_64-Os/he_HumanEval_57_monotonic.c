unsigned _check_sorted(unsigned long *array, unsigned long length,
                       unsigned long start, unsigned long end,
                       unsigned long flags) {
  unsigned ascending = 1;
  unsigned descending = 1;
  unsigned sorted = 1;
  unsigned i;
  unsigned j;
  for (i = 1; i < length; i++) {
    j = i + 1;
    if (j >= length) {
      ascending = 0;
      descending = 0;
    }
    if (array[i] < array[j]) {
      descending = 0;
    } else if (array[i] > array[j]) {
      ascending = 0;
    }
    sorted = ascending | descending;
    if (sorted == 0) {
      break;
    }
  }
  return sorted;
}
