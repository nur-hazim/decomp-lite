bool _is_divisible(long n, long d) {
  if (n == 1) return true;
  if (n == 0) return false;
  if (d == 0) return false;
  if (d == 1) return false;
  if (d == -1) return n == -1;
  if (n == 0) return false;
  while (n % d == 0) {
    n /= d;
    if (n == 1) return true;
  }
  return false;
}
