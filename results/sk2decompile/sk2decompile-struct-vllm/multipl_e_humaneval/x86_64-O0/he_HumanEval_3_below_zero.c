int _check_overflow(unsigned long *array, unsigned long len) {
  unsigned long sum = 0;
  unsigned long i = 0;
  while (i < len) {
    sum += array[i];
    if (sum > 0xffffffffUL) {
      return 1;
    }
    i++;
  }
  return 0;
}
