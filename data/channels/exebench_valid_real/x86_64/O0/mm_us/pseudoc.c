
void FUN_0010116e(long param_1,long param_2,long param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
    for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
      local_c = 0.0;
      for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
        local_c = *(float *)(param_2 + (long)(local_14 + local_10 * 4) * 4) *
                  *(float *)(param_1 + (long)(local_10 + local_18 * 4) * 4) + local_c;
      }
      *(float *)(param_3 + (long)(local_14 + local_18 * 4) * 4) = local_c;
    }
  }
  return;
}

