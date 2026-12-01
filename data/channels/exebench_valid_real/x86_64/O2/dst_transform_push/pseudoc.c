
void FUN_00101100(undefined8 param_1,long param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *param_3;
  if (iVar1 < 0x10) {
    *param_3 = iVar1 + 1;
    *(undefined8 *)(param_2 + (long)iVar1 * 8) = param_1;
  }
  return;
}

