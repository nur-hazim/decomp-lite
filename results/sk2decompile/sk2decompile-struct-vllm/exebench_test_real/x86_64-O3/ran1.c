void FUN_00101160(long *seed, int flag) {
  int i;
  int j;
  long k;
  static int s[40];
  static int s1;
  k = *seed;
  if (flag == 0) {
    if (k < 1) k = -k;
  }
  if (k < 1) k = 1;
  for (i = 40 - 1; i >= 0; i--) {
    k = (16807L * k) % 2147483647L;
    if (i > 31) {
      s[i] = k;
      s1 = s[i];
    }
  }
  k = (16807L * k) % 2147483647L;
  j = s1 / (1 + (2147483647L - 1) / 32);
  *seed = k;
  s1 = s[j];
  s[j] = (int)k;
}
