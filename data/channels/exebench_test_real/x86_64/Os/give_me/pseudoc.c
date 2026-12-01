
int FUN_001010f9(undefined8 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_2 == 0) {
      *param_2 = 1;
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
  } while (iVar1 != 0x400);
  return -1;
}

