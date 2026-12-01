long _pow10(long n) {
  long result = 1;
  long i;
  for (i = 2; i <= n; i++) {
    result *= 10;
  }
  return result;
}
