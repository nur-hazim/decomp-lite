int __check_array(long *array, unsigned long len) {
  long sum = 0;
  unsigned long i;
  for (i = 0; i < len; i++) {
    sum += array[i];
    if (sum < 0) return 1;
  }
  return 0;
}
