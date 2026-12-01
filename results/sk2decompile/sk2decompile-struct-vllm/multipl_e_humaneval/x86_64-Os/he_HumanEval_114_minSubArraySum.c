long _min(long *array, unsigned long length) {
  long min = 0;
  long prev = 0;
  unsigned long i;
  if (length > 0) {
    min = array[0];
    prev = min;
    for (i = 1; i < length; i++) {
      long current = array[i];
      if (prev < 1) {
        current += prev;
      }
      if (current < min) {
        min = current;
      }
      prev = current;
    }
  }
  return min;
}
