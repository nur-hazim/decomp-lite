
int FUN_00101100(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_1;
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    while ((byte)(cVar1 - 0x30U) < 10) {
      param_1 = param_1 + 1;
      iVar3 = (int)(char)(cVar1 + -0x30) + iVar3 * 10;
      cVar1 = *param_1;
    }
    iVar2 = (int)param_1 - iVar2;
  }
  *param_2 = iVar3;
  return iVar2;
}

