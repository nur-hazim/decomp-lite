
long FUN_001010f9(long *param_1,ulong param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar4 = 0;
  if ((param_2 != 0) && (lVar3 = *param_1, lVar4 = lVar3, 1 < param_2)) {
    plVar5 = param_1 + 1;
    do {
      lVar1 = lVar3 + *plVar5;
      bVar2 = lVar3 < 1;
      lVar3 = *plVar5;
      if (bVar2) {
        lVar3 = lVar1;
      }
      if (lVar3 < lVar4) {
        lVar4 = lVar3;
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != param_1 + param_2);
  }
  return lVar4;
}

