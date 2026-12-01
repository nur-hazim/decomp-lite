pair_t __multiply_and_add(unsigned long *arr, unsigned long len) {
  unsigned long sum = 0;
  unsigned long prod = 1;
  unsigned long i;
  pair_t ret;
  for (i = 0; i < len; i++) {
    sum += arr[i];
    prod *= arr[i];
  }
  ret.prod = prod;
  ret.sum = sum;
  return ret;
}
