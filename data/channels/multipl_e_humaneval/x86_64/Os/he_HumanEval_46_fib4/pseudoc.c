
long FUN_001010f9(ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = 0;
  if (1 < param_1) {
    if (param_1 == 2) {
      lVar2 = 2;
    }
    else if (param_1 != 3) {
      lVar4 = 0;
      lVar5 = 0;
      lVar6 = 2;
      for (lVar3 = 4; lVar1 = lVar2, lVar3 <= (long)param_1; lVar3 = lVar3 + 1) {
        lVar2 = lVar1 + lVar4 + lVar5 + lVar6;
        lVar4 = lVar5;
        lVar5 = lVar6;
        lVar6 = lVar1;
      }
      return lVar1;
    }
  }
  return lVar2;
}

