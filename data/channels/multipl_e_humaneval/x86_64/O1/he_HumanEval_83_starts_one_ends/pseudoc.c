
long FUN_001010f9(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 1;
  if (param_1 != 1) {
    if (2 < param_1) {
      lVar2 = 2;
      lVar1 = 0x12;
      do {
        lVar1 = lVar1 * 10;
        lVar2 = lVar2 + 1;
      } while (param_1 != lVar2);
      return lVar1;
    }
    lVar1 = 0x12;
  }
  return lVar1;
}

