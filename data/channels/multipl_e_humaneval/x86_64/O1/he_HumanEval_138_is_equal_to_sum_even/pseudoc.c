
uint FUN_001010f9(long param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (7 < param_1) {
    uVar1 = ~(uint)param_1 & 1;
  }
  return uVar1;
}

