
uint FUN_00101100(long param_1)

{
  uint uVar1;
  
  uVar1 = ~(uint)param_1 & 1;
  if (param_1 < 8) {
    uVar1 = 0;
  }
  return uVar1;
}

