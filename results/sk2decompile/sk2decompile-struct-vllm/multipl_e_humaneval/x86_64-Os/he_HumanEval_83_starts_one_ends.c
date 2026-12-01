long _pow(long n) {
  long result = 1;
  long i;
  for (i = 1; i < n; i++) {
    result *= 10;
  }
  return result;
}
