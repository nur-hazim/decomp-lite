int FUN_001010f9(long param1) {
  long lVar1;
  if (param1 < 2) {
    return 0;
  }
  if (param1 < 4) {
    return 1;
  }
  if (param1 % 2 == 0 || param1 % 3 == 0) {
    return 0;
  }
  lVar1 = 5;
  while (lVar1 * lVar1 <= param1) {
    if (param1 % lVar1 == 0 || param1 % (lVar1 + 2) == 0) {
      return 0;
    }
    lVar1 += 6;
  }
  return 1;
}
