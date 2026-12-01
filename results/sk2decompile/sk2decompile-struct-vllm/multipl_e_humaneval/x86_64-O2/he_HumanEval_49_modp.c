unsigned long FUN_00101100(unsigned long a, unsigned long b) {
  unsigned long x, y, z, u, v;
  if (a < 0 || b < 2) return 0;
  x = 2;
  y = 0;
  z = x % b;
  y = 1;
  while (a > 0) {
    if (a & 1) {
      u = y;
      y = 0;
      v = z;
      while (u > 0) {
        if (u & 1) {
          y += v;
          if (y >= b) y -= b;
        }
        v <<= 1;
        if (v >= b) v -= b;
        u >>= 1;
      }
    }
    z <<= 1;
    if (z >= b) z -= b;
    a >>= 1;
  }
  return y;
}
