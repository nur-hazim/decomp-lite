
long FUN_00101100(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = 0;
  if ((param_2 != 0) && (lVar2 = *param_1, param_2 != 1)) {
    plVar1 = param_1 + param_2;
    plVar3 = param_1 + 1;
    if (((int)plVar1 - (int)plVar3 & 8U) != 0) {
      if (lVar2 < *plVar3) {
        lVar2 = *plVar3;
      }
      plVar3 = param_1 + 2;
      if (plVar1 == plVar3) {
        return lVar2;
      }
    }
    do {
      if (lVar2 < *plVar3) {
        lVar2 = *plVar3;
      }
      if (lVar2 < plVar3[1]) {
        lVar2 = plVar3[1];
      }
      plVar3 = plVar3 + 2;
    } while (plVar1 != plVar3);
  }
  return lVar2;
}

