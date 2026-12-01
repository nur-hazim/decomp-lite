unsigned long long FUN_00101145(unsigned long a, unsigned long b) {
  unsigned long long x, y;
  unsigned long long ret;
  if ((long)a < 0) return 0;
  x = 0;
  if (b < 2) return x;
  x = 1;
  y = 2;
  x = FUN_001010f9(x, y, b);
  y = 2;
  y = FUN_001010f9(y, y, b);
  while (a) {
    if (a & 1) x = FUN_001010f9(x, y, b);
    y = FUN_001010f9(y, y, b);
    a >>= 1;
  }
  return x;
}
