
void FUN_0010112c(ulong *param_1,byte param_2,int param_3)

{
  ulong uVar1;
  
  uVar1 = 1L << (param_2 & 0x3f);
  if (param_3 == 0) {
    uVar1 = *param_1 & ~uVar1;
  }
  else {
    uVar1 = *param_1 | uVar1;
  }
  *param_1 = uVar1;
  return;
}

