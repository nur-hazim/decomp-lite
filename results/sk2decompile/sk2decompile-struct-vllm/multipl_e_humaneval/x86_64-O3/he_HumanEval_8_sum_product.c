pair_t __gcd_and_lcm(unsigned long *array, unsigned long size) {
  unsigned long lcm = 1;
  unsigned long gcd = 0;
  unsigned long i;
  pair_t result;
  result.first = 0;
  result.second = 1;
  for (i = 0; i < size; i++) {
    lcm *= array[i];
    gcd += array[i];
  }
  result.first = gcd;
  result.second = lcm;
  return result;
}
