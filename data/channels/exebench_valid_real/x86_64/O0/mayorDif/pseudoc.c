
void FUN_001010f9(long param_1)

{
  float fVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0.0;
  local_10 = 0;
  while (*(float *)(param_1 + ((long)local_10 + 1) * 4) != 0.0) {
    fVar1 = *(float *)(param_1 + (long)local_10 * 4) -
            *(float *)(param_1 + ((long)local_10 + 1) * 4);
    if (fVar1 < 0.0) {
      fVar1 = (float)((uint)fVar1 ^ DAT_00102000);
    }
    if (local_14 < fVar1) {
      local_14 = fVar1;
    }
    local_10 = local_10 + 1;
  }
  return;
}

