long FUN_001010f9(long param1) {
  long lVar1 = 0;
  long i;
  long j;
  for (i = 0; i < param1; i++) {
    j = i;
    if (i % 11 == 0 || i % 13 == 0) {
      while (j != 0) {
        if (j % 10 == 7) {
          lVar1++;
        }
        j /= 10;
      }
    }
  }
  return lVar1;
}
