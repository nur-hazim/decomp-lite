pair_t __sum_and_product(unsigned long *data, unsigned long count) {
  unsigned long sum = 0;
  unsigned long product = 1;
  unsigned long i;
  pair_t result;
  for (i = 0; i < count; i++) {
    sum += data[i];
    product *= data[i];
  }
  result.sum = sum;
  result.product = product;
  return result;
}
