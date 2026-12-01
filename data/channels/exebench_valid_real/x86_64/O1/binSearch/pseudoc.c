
int FUN_0010112e(long param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  param_2 = param_2 + -1;
  iVar2 = param_2 - (param_2 >> 0x1f);
  if (param_2 < 0) {
    iVar2 = -1;
  }
  else {
    iVar3 = 0;
    while( true ) {
      iVar2 = iVar2 >> 1;
      *param_4 = *param_4 + 1;
      iVar1 = *(int *)(param_1 + (long)iVar2 * 4);
      if (iVar1 == param_3) break;
      if (param_3 < iVar1) {
        param_2 = iVar2 + -1;
      }
      else {
        iVar3 = iVar2 + 1;
      }
      iVar2 = (iVar3 + param_2) - (iVar3 + param_2 >> 0x1f);
      if (param_2 < iVar3) {
        return -1;
      }
    }
  }
  return iVar2;
}

