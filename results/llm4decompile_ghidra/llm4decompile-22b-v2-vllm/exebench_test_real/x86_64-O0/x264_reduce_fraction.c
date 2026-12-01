void simplify(int *numerator, int *denominator) {
 int n = *numerator;
 int d = *denominator;
 if (n == 0 || d == 0) return;
 int gcd = n % d;
 while (gcd != 0) {
  n = d;
  d = gcd;
  gcd = n % d;
 }
 *numerator /= d;
 *denominator /= d;
}
