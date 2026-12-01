char *_is_prime(long a, long b, long x, long y) {
  long n, i;
  if (x < a) x = a;
  if (y > b) y = b;
  n = y - x;
  if (n < 2) return "0";
  if (n < 4) return "1";
  for (i = 2; i * i - n; i++) {
    if (i * i >= n && (n % i) == 0) return "1";
  }
  return "0";
}
