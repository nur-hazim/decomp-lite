long _get_digits(long n) {
  long base = 1;
  long digits = 18;
  long i;
  for (i = 2; i < n; i++) {
    base *= 10;
    digits += base;
  }
  return digits;
}
