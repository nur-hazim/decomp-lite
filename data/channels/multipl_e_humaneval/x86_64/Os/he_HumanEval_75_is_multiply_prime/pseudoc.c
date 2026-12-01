
undefined8 FUN_001010f9(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  
  uVar2 = 0;
  if (7 < param_1) {
    lVar3 = 2;
    iVar4 = 0;
    do {
      while (param_1 % lVar3 == 0) {
        iVar4 = iVar4 + 1;
        param_1 = param_1 / lVar3;
      }
      lVar3 = lVar3 + 1;
      lVar1 = lVar3 * lVar3;
    } while (lVar1 - param_1 == 0 || lVar1 < param_1);
    if (1 < param_1) {
      iVar4 = iVar4 + 1;
    }
    uVar2 = CONCAT71((int7)((ulong)lVar1 >> 8),iVar4 == 3);
  }
  return uVar2;
}

