
void FUN_00101100(uint *param_1,byte param_2)

{
  *param_1 = (-2 << (param_2 & 0x1f) | 0xfffffffeU >> 0x20 - (param_2 & 0x1f)) & *param_1;
  return;
}

