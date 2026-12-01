static long _gcd(long a, long b) {
  long c;
  long gcd;
  a = labs(a);
  b = labs(b);
  while (b != 0) {
    c = a % b;
    a = b;
    b = c;
  }
  gcd = a;
  return gcd;
}
