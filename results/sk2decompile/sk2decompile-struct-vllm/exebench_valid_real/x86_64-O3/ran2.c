void FUN_00101160(unsigned long *a0) {
  static unsigned long a1[32];
  static unsigned long d1, d2;
  int i, j;
  long v0;
  v0 = *a0;
  if (v0 > 0) {
    v0 = (v0 * 40692) - (v0 / 52774) * 2147483399;
  } else if (v0 < 0) {
    v0 = -v0;
  } else {
    v0 = 1;
  }
  i = 39;
  while (i >= 0) {
    v0 = (v0 * 40014) - (v0 / 53668) * 2147483563;
    if (v0 < 0) {
      v0 += 2147483563;
    }
    a1[i] = v0;
    d2 = d1;
    d1 = v0;
    i--;
  }
  v0 = (v0 * 40014) - (v0 / 53668) * 2147483563;
  if (v0 < 0) {
    v0 += 2147483563;
  }
  if (d1 < 0) {
    d1 += 2147483399;
  }
  *a0 = v0;
  j = (d2 - d1) / 2147483563;
  d2 = a1[j];
  d1 = d2 - d1;
  a1[j] = v0;
  if (d1 < 1) {
    d1 += 2147483562;
  }
}
