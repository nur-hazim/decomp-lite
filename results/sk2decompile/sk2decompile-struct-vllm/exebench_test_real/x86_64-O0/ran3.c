float FUN_0010116e(long *seed) {
  int i, j, k;
  long y;
  static int initialized = 0;
  static int r[56];
  static int f, g;
  if (*seed < 0 || initialized == 0) {
    initialized = 1;
    r[55] = 161803398 - (*seed > 0 ? *seed : -*seed) % 1000000000;
    y = 1;
    k = r[55];
    for (i = 1; i < 55; i++) {
      j = (21 * i) % 55;
      r[j] = y;
      y = k - y;
      if (y < 0) y += 1000000000;
      k = r[j];
    }
    for (j = 1; j < 5; j++) {
      for (i = 1; i < 56; i++) {
        r[i] -= r[1 + (i + 30) % 55];
        if (r[i] < 0) r[i] += 1000000000;
      }
    }
    f = 0;
    g = 31;
    *seed = 1;
  }
  f++;
  if (f == 56) f = 1;
  g++;
  if (g == 56) g = 1;
  y = r[f] - r[g];
  if (y < 0) y += 1000000000;
  r[f] = y;
  return (float)(y * reciprocal);
}
