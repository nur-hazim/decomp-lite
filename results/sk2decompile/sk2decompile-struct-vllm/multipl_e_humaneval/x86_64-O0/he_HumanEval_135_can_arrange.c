static unsigned long FUN_001010f9(long *param1, unsigned long param2) {
  long lVar1;
  if (param2 < 2) {
    lVar1 = -1;
  } else {
    do {
      lVar1 = param2 - 1;
      if (lVar1 < 1) {
        return -1;
      }
      param2 = lVar1;
    } while (param1[lVar1 - 1] <= param1[lVar1]);
  }
  return lVar1;
}
