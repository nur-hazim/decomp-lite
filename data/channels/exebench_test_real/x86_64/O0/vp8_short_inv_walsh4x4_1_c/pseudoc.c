
void FUN_001010f9(short *param_1,long param_2)

{
  short sVar1;
  undefined4 local_10;
  
  sVar1 = *param_1;
  for (local_10 = 0; local_10 < 0x10; local_10 = local_10 + 1) {
    *(short *)(param_2 + (long)(local_10 << 4) * 2) = (short)(sVar1 + 3 >> 3);
  }
  return;
}

