unsigned long long int FUN_0010112f(unsigned long long int a,
                                     unsigned long long int b) {
  unsigned long long int r, x, y;
  if (a < 0 || b < 2) return 0;
  r = 1;
  x = 2;
  y = x % b;
  while (a > 0) {
    if (a & 1) r = FUN_001010f9(r, y, b);
    a >>= 1;
    y = FUN_001010f9(y, y, b);
  }
  return r;
}
