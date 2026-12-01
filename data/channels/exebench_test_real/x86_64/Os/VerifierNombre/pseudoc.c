
undefined8 FUN_001010f9(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    *param_2 = iVar2;
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return 1;
    }
    param_1 = param_1 + 1;
    if (9 < (byte)(cVar1 - 0x30U)) break;
    iVar2 = iVar2 * 10 + -0x30 + (int)cVar1;
  }
  if (cVar1 == '-') {
    *param_2 = -iVar2;
    return 1;
  }
  return 0;
}

