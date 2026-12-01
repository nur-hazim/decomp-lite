bool _isPowerOf(long n, long base) {
  if (n == 1) return true;
  if (base == 0) return n == 0;
  if (base == 1) return false;
  if (base == -1) return n == -1;
  if (n == 0) return false;
  while (n != 1) {
    if (n % base != 0) return false;
    n /= base;
  }
  return true;
}
