
int FUN_00101119(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  ssize_t sVar2;
  int iVar3;
  
  if (param_3 < 1) {
    iVar3 = -1;
  }
  else {
    do {
      sVar2 = read(param_1,param_2,1);
      if ((int)sVar2 < 1) {
        return -1;
      }
    } while (*param_2 != '\x04');
    iVar3 = 1;
    do {
      sVar2 = read(param_1,param_2 + iVar3,(ulong)(3 - iVar3));
      if ((int)sVar2 < 1) {
        return -1;
      }
      iVar3 = iVar3 + (int)sVar2;
    } while (iVar3 < 3);
    uVar1 = param_3 - 3U;
    if ((int)(uint)(byte)param_2[2] <= (int)(param_3 - 3U)) {
      uVar1 = (uint)(byte)param_2[2];
    }
    for (; iVar3 + -2 <= (int)uVar1; iVar3 = iVar3 + (int)sVar2) {
      sVar2 = read(param_1,param_2 + iVar3,(ulong)(uVar1 - (iVar3 + -3)));
      if ((int)sVar2 < 1) {
        return -1;
      }
    }
  }
  return iVar3;
}

