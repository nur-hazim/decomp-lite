unsigned char _is_sorted(unsigned long *array, unsigned long length) {
  unsigned char sorted = 1;
  unsigned char ascending = 1;
  unsigned char descending = 1;
  unsigned char both;
  unsigned long i;
  unsigned long j;
  for (i = 0; i < length - 1; i++) {
    j = i + 1;
    if (array[j] < array[i]) {
      ascending = 0;
      both = descending;
    } else if (array[i] < array[j]) {
      descending = 0;
      both = ascending;
    } else {
      both = ascending | descending;
    }
    sorted = 0;
    if (both == 0) {
      break;
    }
  }
  return sorted;
}
