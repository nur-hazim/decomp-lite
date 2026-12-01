void FUN_001010f9(int param1, int param2, int *param3, int *param4,
                  int *param5) {
  int iVar1;
  int iVar2;
  iVar1 = param2;
  while (1) {
    iVar1--;
    iVar2 = param2 - iVar1;
    if (param1 < iVar2 * iVar2) {
      iVar2--;
      *param3 = iVar1;
      if (param1 < iVar2 * iVar2) {
        *param4 = iVar1 + param1 / iVar2;
        *param5 = iVar1 + 1 + param1 % (param2 - iVar1 - 1);
      } else {
        param1 -= iVar2 * iVar2;
        if (param1 < iVar2) {
          *param5 = iVar1;
          iVar1 += param1;
        } else if (param1 - iVar2 < iVar2) {
          *param5 = iVar1;
          *param4 = iVar1;
        } else {
          param1 -= iVar2;
          *param5 = iVar1 + param1;
          iVar1 = *param3;
        }
        *param4 = iVar1;
      }
      break;
    } else {
      param1 -= iVar2 * iVar2;
    }
  }
}
