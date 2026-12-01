
long FUN_001010f9(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = *param_1;
    for (lVar2 = 1; lVar2 != param_2; lVar2 = lVar2 + 1) {
      if (lVar1 < param_1[lVar2]) {
        lVar1 = param_1[lVar2];
      }
    }
  }
  return lVar1;
}

