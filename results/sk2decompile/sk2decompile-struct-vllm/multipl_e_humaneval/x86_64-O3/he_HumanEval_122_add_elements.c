long FUN_00101100(long *param1, unsigned long param2, unsigned long param3) {
  unsigned long i;
  long lVar1;
  lVar1 = 0;
  for (i = 0; i < param3; i++) {
    if (i == param2) {
      return lVar1;
    }
    if (param1[i] < 0) {
      lVar1 += param1[i];
    } else if (param1[i] > 99) {
      lVar1 += param1[i];
    }
  }
  return lVar1;
}
