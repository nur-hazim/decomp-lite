float FUN_0010112e(long *seed) {
  int i, j;
  long k;
  static long u[32];
  static long v;
  static long w;
  if (*seed < 1) {
    if (*seed == 0) *seed = 1;
    v = *seed;
    w = v;
    for (i = 39; i >= 0; i--) {
      *seed = (40014 * *seed) - (53668 * (*seed / 53668));
      if (*seed < 0) *seed += (2147483563);
      u[i] = *seed;
    }
    *seed = u[0];
    w = u[1];
  }
  *seed = (40014 * *seed) - (53668 * (*seed / 53668));
  if (*seed < 0) *seed += (2147483563);
  v = (40692 * v) - (52774 * (v / 52774));
  if (v < 0) v += (2147483399);
  i = w / (2147483563 / 32);
  k = u[i] - v;
  u[i] = *seed;
  w = k + (2147483563 - 1);
  if (w < 0) w += 2147483563;
  j = w * 4.656613057E-10;
  if (j > 1) j = 1;
  return j;
}
