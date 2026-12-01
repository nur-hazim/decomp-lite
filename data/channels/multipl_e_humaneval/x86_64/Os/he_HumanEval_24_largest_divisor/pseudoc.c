
long FUN_001010f9(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  lVar2 = 2;
  if (1 < param_1) {
    for (; lVar2 * lVar2 - param_1 == 0 || lVar2 * lVar2 < param_1; lVar2 = lVar2 + 1) {
      if (param_1 % lVar2 == 0) {
        return param_1 / lVar2;
      }
    }
    lVar1 = 1;
  }
  return lVar1;
}

