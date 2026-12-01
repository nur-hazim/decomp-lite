float ran1(unsigned long *idum) {
  int j;
  float temp;
  static unsigned long v[32];
  static unsigned long x;
  static unsigned long y = 123456789;
  if (*idum < 1) {
    x = (*idum == 0 ? 1 : -(*idum));
    for (j = 32 + 7; j >= 0; j--) {
      x = (40014 * x) - (53668 * (x / 53668));
      if (x < 0) x += 2147483563;
      if (j < 32) v[j] = x;
    }
    *idum = x;
  }
  x = (40014 * *idum) - (53668 * (x / 53668));
  if (x < 0) x += 2147483563;
  *idum = x;
  y = (40692 * (y / 52774)) - (3791 * (y / 52774));
  if (y < 0) y += 2147483399;
  j = y / (2147483563 / 32);
  x = v[j] - y;
  v[j] = *idum;
  if (x < 1) x += (2147483563 - 1);
  temp = x * (1.0 / 2147483563);
  if (temp > (1.0 - 1.2e-7)) return (1.0 - 1.2e-7);
  else
    return temp;
}
