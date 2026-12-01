
long FUN_001010f9(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_2 < 2) {
    lVar3 = 0;
  }
  else {
    uVar2 = 1;
    lVar3 = 0;
    do {
      uVar1 = *(ulong *)(param_1 + uVar2 * 8);
      if ((uVar1 & 1) == 0) {
        lVar3 = lVar3 + uVar1;
      }
      uVar2 = uVar2 + 2;
    } while (uVar2 < param_2);
  }
  return lVar3;
}

