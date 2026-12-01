
long FUN_0010112c(long param_1,int param_2,int *param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  *(undefined1 *)(param_4 + 0x10) = 0;
  param_4 = param_4 + 0x10;
  lVar3 = -param_1;
  if (-param_1 < 0) {
    lVar3 = param_1;
  }
  *param_3 = 0;
  do {
    *(char *)(param_4 + -1) = (char)(lVar3 % 10) + '0';
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
    if (iVar1 + 1 == param_2) {
      *(undefined1 *)(param_4 + -2) = 0x2e;
      param_2 = 0;
      lVar2 = -2;
      *param_3 = *param_3 + 1;
    }
    else {
      lVar2 = -1;
    }
    param_4 = param_4 + lVar2;
    lVar3 = lVar3 / 10;
  } while ((lVar3 != 0) || (param_2 != 0));
  if (param_1 < 0) {
    *(undefined1 *)(param_4 + -1) = 0x2d;
    param_4 = param_4 + -1;
    *param_3 = *param_3 + 1;
  }
  return param_4;
}

