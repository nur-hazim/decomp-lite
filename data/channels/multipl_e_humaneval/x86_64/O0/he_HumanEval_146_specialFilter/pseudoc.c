
long FUN_001010f9(long param_1,ulong param_2)

{
  long local_30;
  ulong local_28;
  ulong local_20;
  
  local_30 = 0;
  for (local_28 = 0; local_28 < param_2; local_28 = local_28 + 1) {
    local_20 = *(ulong *)(param_1 + local_28 * 8);
    if ((10 < (long)local_20) && (((long)local_20 % 10 & 1U) != 0)) {
      for (; 9 < (long)local_20; local_20 = (long)local_20 / 10) {
      }
      if ((local_20 & 1) != 0) {
        local_30 = local_30 + 1;
      }
    }
  }
  return local_30;
}

