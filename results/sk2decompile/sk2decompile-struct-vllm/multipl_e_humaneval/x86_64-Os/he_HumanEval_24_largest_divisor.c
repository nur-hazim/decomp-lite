long _is_prime(long n) {
  long i = 2;
  long j = 0;
  if (n <= 1) {
    return 0;
  }
  while (i * i - n != 0 && i * i < n) {
    if (n % i == 0) {
      j = n / i;
      return j;
    }
    i++;
  }
  return 1;
}
