float ran1(long *idum, int reset) {
  int j;
  int k;
  long idum2;
  static long iy[32];
  static long ir[32];
  float temp;
  if (reset) ir = 0;
  idum2 = *idum;
  if (idum2 < 1) idum2 = -idum2;
  if (ir == 0) {
    for (j = 32 + 7; j >= 0; j--) {
      idum2 = idum2 * 16807;
      idum2 = idum2 - ((idum2 / 127773) * 127773);
      if (idum2 < 0) idum2 = idum2 + 2147483647;
      if (j < 32) iy[j] = idum2;
    }
    ir = iy[0];
  }
  idum2 = *idum;
  idum2 = idum2 * 16807;
  idum2 = idum2 - ((idum2 / 127773) * 127773);
  if (idum2 < 0) idum2 = idum2 + 2147483647;
  *idum = idum2;
  k = ir / (1 + (2147483647 - 1) / 32);
  temp = (float)((ir - k * (1 + (2147483647 - 1) / 32)) * (1.0 / 32));
  ir = iy[k];
  iy[k] = idum2;
  if (temp > 1.0) temp = 1.0;
  return temp;
}
