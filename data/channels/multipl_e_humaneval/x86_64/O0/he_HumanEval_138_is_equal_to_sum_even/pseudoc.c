
undefined4 FUN_001010f9(ulong param_1)

{
  undefined4 uVar1;
  
  if (((long)param_1 < 8) || ((param_1 & 1) != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

