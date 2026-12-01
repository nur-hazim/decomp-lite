long FUN_001010f9(long *param1, unsigned long param2) {
  unsigned long i;
  long lVar1 = 0;
  long lVar2;
  long lVar3;
  if (param2 > 0) {
    lVar1 = param1[0];
    for (i = 1; i < param2; i++) {
      lVar2 = param1[i];
      lVar3 = lVar1 + lVar2;
      if (lVar1 < 1) {
        lVar1 = lVar2;
      } else {
        lVar1 = lVar3;
      }
      if (lVar1 < lVar3) {
        lVar1 = lVar3;
      }
    }
  }
  return lVar1;
}
