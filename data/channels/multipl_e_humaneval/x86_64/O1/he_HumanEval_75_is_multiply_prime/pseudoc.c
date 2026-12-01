
bool FUN_001010f9(long param_1)

{
  long lVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = false;
  if (7 < param_1) {
    lVar1 = 2;
    iVar2 = 0;
    do {
      for (; param_1 % lVar1 == 0; param_1 = param_1 / lVar1) {
        iVar2 = iVar2 + 1;
      }
      lVar1 = lVar1 + 1;
    } while (lVar1 * lVar1 - param_1 == 0 || lVar1 * lVar1 < param_1);
    bVar3 = iVar2 + (uint)(1 < param_1) == 3;
  }
  return bVar3;
}

