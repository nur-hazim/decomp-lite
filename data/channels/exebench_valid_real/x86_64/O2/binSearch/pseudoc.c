
int FUN_00101160(long param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  param_2 = param_2 + -1;
  iVar2 = param_2 - (param_2 >> 0x1f);
  if (-1 < param_2) {
    iVar3 = *param_4;
    iVar4 = 0;
    do {
      iVar2 = iVar2 >> 1;
      iVar3 = iVar3 + 1;
      *param_4 = iVar3;
      iVar1 = *(int *)(param_1 + (long)iVar2 * 4);
      if (iVar1 == param_3) {
        return iVar2;
      }
      if (iVar1 < param_3) {
        iVar4 = iVar2 + 1;
      }
      else {
        param_2 = iVar2 + -1;
      }
      iVar2 = (iVar4 + param_2) - (iVar4 + param_2 >> 0x1f);
    } while (iVar4 <= param_2);
  }
  return -1;
}

