ull isFibonacci(ull n) {
 ull a = 0, b = 1, c = 0;
 for (ull i = 2; i <= n; i++) {
  c = a + b;
  a = b;
  b = c;
 }
 return c;
}
