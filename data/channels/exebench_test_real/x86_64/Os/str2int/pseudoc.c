
undefined8 FUN_001010f9(char *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    *param_2 = iVar1;
    if (*param_1 == '\0') {
      return 0;
    }
    if (9 < (byte)(*param_1 - 0x30U)) break;
    *param_2 = iVar1 * 10;
    iVar1 = iVar1 * 10 + -0x30 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  return 1;
}

