long _sum_array(long *array, unsigned long index, unsigned long length) {
  unsigned long i;
  long sum = 0;
  for (i = 0; i < length; i++) {
    if (i == index) {
      return sum;
    }
    if (array[i] >= 0 && array[i] < 100) {
      sum += array[i];
    }
  }
  return sum;
}
