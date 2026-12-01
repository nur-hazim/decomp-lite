
bool FUN_001010f9(long *param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  
  if (param_2 < 2) {
    if (param_2 == 0) {
      lVar3 = 0;
      goto LAB_00101141;
    }
  }
  else {
    plVar2 = param_1 + (param_2 - 1);
    uVar1 = 0;
    do {
      if (param_1[uVar1] != *plVar2) {
        return false;
      }
      uVar1 = uVar1 + 1;
      plVar2 = plVar2 + -1;
    } while (uVar1 < param_2 >> 1);
  }
  plVar2 = param_1 + param_2;
  lVar3 = 0;
  do {
    lVar3 = lVar3 + *param_1;
    param_1 = param_1 + 1;
  } while (param_1 != plVar2);
LAB_00101141:
  return lVar3 <= param_3;
}

