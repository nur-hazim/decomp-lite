pair_t __multiply_and_add(unsigned long *array, unsigned long size) {
  unsigned long product = 1;
  unsigned long sum = 0;
  unsigned long i;
  pair_t result;
  for (i = 0; i < size; i++) {
    product *= array[i];
    sum += array[i];
  }
  result.first = product;
  result.second = sum;
  return result;
}
