
undefined8 FUN_001010f9(long param_1,ulong param_2)

{
  ulong local_10;
  
  if (1 < param_2) {
    for (local_10 = 0; local_10 < param_2 - 1; local_10 = local_10 + 1) {
      if (*(long *)(param_1 + (local_10 + 1) * 8) < *(long *)(param_1 + local_10 * 8)) {
        return 0;
      }
      if ((local_10 + 2 < param_2) &&
         (*(long *)(param_1 + local_10 * 8) == *(long *)(param_1 + (local_10 + 2) * 8))) {
        return 0;
      }
    }
  }
  return 1;
}

