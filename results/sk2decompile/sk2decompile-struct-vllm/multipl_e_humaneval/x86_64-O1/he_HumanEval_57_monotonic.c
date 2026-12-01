unsigned char _is_sorted(unsigned long *array, unsigned long length) {
  unsigned char sorted = 1;
  unsigned char ascending = 1;
  unsigned char weakly_ascending = 1;
  unsigned long i;
  unsigned long j;
  if (length > 1) {
    i = 0;
    j = 1;
    while ((j < length) && (ascending || weakly_ascending)) {
      if (j == length - 1) {
        sorted = ascending | weakly_ascending;
        break;
      }
      if (array[j] >= array[i]) {
        if (array[j] > array[i]) {
          weakly_ascending = 0;
        }
      } else {
        ascending = 0;
      }
      i = j;
      j++;
      sorted = 0;
    }
  }
  return sorted;
}
