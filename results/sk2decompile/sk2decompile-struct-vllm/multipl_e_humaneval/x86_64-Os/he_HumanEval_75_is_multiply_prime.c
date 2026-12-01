unsigned int FUN_001010f9(long a1) {
  int v2 = 0;
  int v3 = 0;
  long v4 = 2;
  if (a1 < 8) return 0;
  while (1) {
    if (a1 % v4 == 0) {
      v2++;
      a1 /= v4;
    } else {
      v4++;
      if (v4 * v4 - a1 == 0 || v4 * v4 < a1) break;
    }
  }
  if (a1 > 1) v2++;
  if (v2 == 3) v3 = 1;
  return (v4 << 8) | v3;
}
