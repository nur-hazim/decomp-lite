
int FUN_001010f9(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  cVar1 = *param_1;
  iVar2 = 0;
  for (; (cVar1 != '\0' && ((byte)(*param_1 - 0x30U) < 10)); param_1 = param_1 + 1) {
    iVar2 = iVar2 * 10 + -0x30 + (int)*param_1;
  }
  *param_2 = iVar2;
  return (int)param_1 - iVar3;
}

