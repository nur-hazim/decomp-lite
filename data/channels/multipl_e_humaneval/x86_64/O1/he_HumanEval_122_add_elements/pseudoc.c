
long FUN_001010f9(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (param_3 == 0) {
    lVar3 = 0;
  }
  else {
    lVar2 = 0;
    lVar3 = 0;
    do {
      if (param_2 == lVar2) {
        return lVar3;
      }
      lVar1 = *(long *)(param_1 + lVar2 * 8);
      if (lVar1 + 99U < 199) {
        lVar3 = lVar1 + lVar3;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != param_3);
  }
  return lVar3;
}

