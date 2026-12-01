unsigned long _factor_max(unsigned long n) {
  unsigned long max = 18446744073709551615UL;
  unsigned long i = 2;
  while ((n & 1) == 0) {
    max = 2;
    n /= 2;
  }
  i = 3;
  while (i * i - n != 0 && i * i < n) {
    while (n % i == 0) {
      max = i;
      n /= i;
    }
    i += 2;
  }
  if (n > 1) {
    max = n;
  }
  return max;
}
