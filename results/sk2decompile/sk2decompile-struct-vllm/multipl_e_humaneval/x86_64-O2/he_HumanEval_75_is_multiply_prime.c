bool _is_prime(long n) {
  int count = 0;
  int i;
  for (i = 2; i * i - n; ++i) {
    while (n % i == 0) {
      ++count;
      n /= i;
    }
  }
  if (n > 1) {
    ++count;
  }
  return count == 3;
}
