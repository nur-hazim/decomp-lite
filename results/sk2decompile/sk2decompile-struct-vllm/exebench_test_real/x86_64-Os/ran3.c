float FUN_0010112c(long *seed) {
  int i, j;
  long k;
  static long y[55];
  static int i97, j97;
  static int iff = 0;
  static long mj;
  if (*seed < 0 || iff == 0) {
    iff = 1;
    mj = 161803398 - abs(*seed);
    mj %= 1000000000;
    y[54] = *seed = 1;
    for (i = 1; i <= 54; i++) {
      i = (21 * i) % 55;
      y[i] = y[i - 1] + mj;
      if (y[i] >= 1000000000) y[i] -= 1000000000;
    }
    for (i = 1; i <= 4; i++) {
      for (j = 1; j <= 55; j++) {
        y[j] -= y[1 + (j + 30) % 55];
        if (y[j] < 0) y[j] += 1000000000;
      }
    }
    i97 = 0;
    j97 = 31;
  }
  if (++i97 == 56) i97 = 1;
  if (++j97 == 56) j97 = 1;
  k = y[i97] - y[j97];
  if (k < 0) k += 1000000000;
  y[i97] = k;
  return ((float)k * (1.0 / 1000000000));
}
