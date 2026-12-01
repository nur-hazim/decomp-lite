ull fibonacci(ull n) {
 ull a = 0, b = 1, c = 0;
 ull i;
 for (i = 2; i <= n; i++) {
  c = a + b;
  a = b;
  b = c;
 }
 return c;
}
