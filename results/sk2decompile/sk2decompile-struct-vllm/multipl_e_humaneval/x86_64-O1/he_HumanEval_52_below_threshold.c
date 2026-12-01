int _check_array_for_overflow(long *array, unsigned long length, long value) {
  unsigned long i;
  for (i = 0; i < length; i++) {
    if (array[i] >= value) {
      return 0;
    }
  }
  return 1;
}
