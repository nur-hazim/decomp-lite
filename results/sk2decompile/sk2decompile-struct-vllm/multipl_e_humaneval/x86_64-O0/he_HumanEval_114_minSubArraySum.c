long FUN_001010f9(long *param1, unsigned long param2) {
  unsigned long i;
  long lVar1;
  long lVar2;
  if (param2 == 0) {
    lVar1 = 0;
  } else {
    lVar1 = param1[0];
    lVar2 = param1[0];
    for (i = 1; i < param2; i++) {
      lVar2 += param1[i];
      if (lVar2 < 1) {
        lVar2 = param1[i];
      }
      if (lVar2 < lVar1) {
        lVar1 = lVar2;
      }
    }
  }
  return lVar1;
}
