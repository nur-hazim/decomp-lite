
long FUN_001010f9(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = *param_1;
    lVar4 = lVar1;
    for (lVar2 = 1; lVar2 != param_2; lVar2 = lVar2 + 1) {
      lVar3 = param_1[lVar2];
      if (lVar4 < 1) {
        lVar3 = lVar3 + lVar4;
      }
      if (lVar3 < lVar1) {
        lVar1 = lVar3;
      }
      lVar4 = lVar3;
    }
  }
  return lVar1;
}

