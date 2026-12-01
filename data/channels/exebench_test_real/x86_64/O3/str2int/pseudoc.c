
undefined8 FUN_00101100(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  *param_2 = 0;
  cVar1 = *param_1;
  iVar2 = 0;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    if (9 < (byte)(cVar1 - 0x30U)) break;
    *param_2 = iVar2 * 10;
    iVar2 = iVar2 * 10 + -0x30 + (int)*param_1;
    *param_2 = iVar2;
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return 1;
}

