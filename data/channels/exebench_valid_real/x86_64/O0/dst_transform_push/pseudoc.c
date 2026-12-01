
undefined8 FUN_001010f9(undefined8 param_1,long param_2,int *param_3)

{
  int iVar1;
  
  if (*param_3 < 0x10) {
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
    *(undefined8 *)(param_2 + (long)iVar1 * 8) = param_1;
  }
  return param_1;
}

