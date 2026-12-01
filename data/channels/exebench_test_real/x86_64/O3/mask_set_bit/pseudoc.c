
void FUN_00101160(ulong *param_1,byte param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = 1L << (param_2 & 0x3f);
  uVar2 = ~uVar1 & *param_1;
  if (param_3 != 0) {
    uVar2 = *param_1 | uVar1;
  }
  *param_1 = uVar2;
  return;
}

