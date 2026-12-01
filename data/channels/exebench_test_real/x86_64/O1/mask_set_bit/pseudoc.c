
void FUN_0010112e(ulong *param_1,byte param_2,int param_3)

{
  ulong uVar1;
  
  if (param_3 == 0) {
    uVar1 = (-2L << (param_2 & 0x3f) | 0xfffffffffffffffeU >> 0x40 - (param_2 & 0x3f)) & *param_1;
  }
  else {
    uVar1 = 1L << (param_2 & 0x3f) | *param_1;
  }
  *param_1 = uVar1;
  return;
}

