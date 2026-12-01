
undefined8 FUN_0010112c(long param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (*param_3 < 0x14) {
    iVar1 = param_3[1];
    *(undefined4 *)(param_1 + -4 + (long)iVar1 * 4) = param_2;
    uVar2 = CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}

