
void FUN_001010f9(long param_1,long param_2,long param_3)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_18;
  
  for (local_2c = 0; local_2c < 0x40; local_2c = local_2c + 1) {
    for (local_28 = 0; local_28 < 0x40; local_28 = local_28 + 1) {
      local_18 = 0.0;
      for (local_24 = 0; local_24 < 0x40; local_24 = local_24 + 1) {
        local_18 = local_18 +
                   *(double *)(param_2 + (long)(local_28 + local_24 * 0x40) * 8) *
                   *(double *)(param_1 + (long)(local_24 + local_2c * 0x40) * 8);
      }
      *(double *)(param_3 + (long)(local_28 + local_2c * 0x40) * 8) = local_18;
    }
  }
  return;
}

