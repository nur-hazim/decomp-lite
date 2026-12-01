float FUN_0010112e(long *seed) {
  int i, j;
  long y;
  static int flag = 0;
  static int i97, j97;
  static long s[56];
  if (*seed < 0 || flag == 0) {
    flag = 1;
    i97 = 1;
    j97 = 1;
    s[55] = 161803398 - (y = *seed < 0 ? -y : y);
    y = s[55];
    for (i = 1; i <= 55; i++) {
      s[i % 55] = y;
      y = s[i % 55] - y;
      y += y < 0 ? 1000000000 : 0;
    }
    for (i = 1; i <= 4; i++) {
      for (j = 1; j <= 55; j++) {
        s[j] -= s[1 + (j + 30) % 55];
        if (s[j] < 0) s[j] += 1000000000;
      }
    }
    *seed = 1;
  }
  i97++;
  if (i97 == 56) i97 = 1;
  j97++;
  if (j97 == 56) j97 = 1;
  y = s[i97] - s[j97];
  y += y < 0 ? 1000000000 : 0;
  s[i97] = y;
  return (float)(y * (1.0 / 1000000000));
}
