float FUN_0010112c(unsigned long *seed) {
  int i;
  int j;
  float r;
  static unsigned long v[32];
  static unsigned long a = 40014;
  static unsigned long b = 0;
  if (*seed < 1) {
    if (*seed < 1) {
      *seed = 1;
    }
    a = *seed;
    b = *seed;
    for (i = 32 - 1; i >= 0; i--) {
      v[i] = *seed;
      *seed = 40014 * (*seed) - 2147483563 * (*seed / 53668);
      if (*seed < 0) {
        *seed += 2147483563;
      }
    }
  }
  *seed = 40014 * (*seed) - 2147483563 * (*seed / 53668);
  if (*seed < 0) {
    *seed += 2147483563;
  }
  a = 40692 * (a / 52774) - 3791 * (a / 52774);
  if (a < 0) {
    a += 2147483399;
  }
  j = b / (2147483563 / 32);
  b = v[j] - a;
  v[j] = *seed;
  if (b < 1) {
    b += 2147483562;
  }
  r = b * (1.0 / 2147483563);
  if (r > 1.0) {
    r = 1.0;
  }
  return r;
}
