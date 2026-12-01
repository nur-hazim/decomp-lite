int FUN_00101100(unsigned long param1) {
  long lVar1;
  long lVar2;
  if (param1 < 2) {
    return 0;
  }
  if (param1 < 4) {
    return 1;
  }
  if (param1 % 2 == 0) {
    return 0;
  }
  if (param1 < 25) {
    return 1;
  }
  if (param1 % 3 == 0) {
    return 0;
  }
  lVar1 = 5;
  lVar2 = 7;
  while (1) {
    long lVar3 = lVar1 * lVar1 - param1;
    if (lVar3 == 0 || lVar3 >= param1) {
      return 1;
    }
    if (param1 % lVar1 == 0) {
      return 0;
    }
    lVar3 = lVar2 * lVar2 - param1;
    if (lVar3 == 0 || lVar3 >= param1) {
      return 1;
    }
    if (param1 % lVar2 == 0) {
      return 0;
    }
    lVar1 += 6;
    lVar2 += 6;
  }
  return 0;
}
