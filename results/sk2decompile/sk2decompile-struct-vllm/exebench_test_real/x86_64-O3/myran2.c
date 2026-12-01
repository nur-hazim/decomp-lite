void FUN_00101160(long *a0) {
  static long a1[32];
  static long a2;
  static long a3;
  int i;
  long v0;
  long v1;
  if (*a0 < 1) {
    v0 = *a0;
    if (v0 == 0) v0 = 1;
    i = 39;
    for (; i >= 0; i--) {
      v1 = *a0 * 40014;
      *a0 = *a0 / 53668;
      v1 = v1 - *a0 * 2147483563;
      if (v1 < 0) v1 = v1 + 2147483563;
      a1[i] = v1;
      a3 = a1[0];
      a2 = v0;
    }
  }
  v1 = *a0 * 40014;
  *a0 = *a0 / 52774;
  v1 = v1 - *a0 * 2147483399;
  if (v1 < 0) v1 = v1 + 2147483399;
  i = v1 / 32;
  v0 = a1[i];
  a1[i] = *a0;
  a3 = a2;
  a2 = v0 - a3;
  if (a2 < 1) a2 = a2 + 2147483562;
}
