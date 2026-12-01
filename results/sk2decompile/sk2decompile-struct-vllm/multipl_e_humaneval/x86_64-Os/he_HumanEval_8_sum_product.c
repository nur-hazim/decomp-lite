pair_t __multiply_and_add(long *array, unsigned long size) {
  unsigned long i;
  long product = 1;
  long sum = 0;
  pair_t result;
  for (i = 0; i < size; i++) {
    product *= array[i];
    sum += array[i];
  }
  result.first = product;
  result.second = sum;
  return result;
}
