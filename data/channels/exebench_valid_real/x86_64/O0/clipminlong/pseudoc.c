
undefined8 FUN_001010f9(long param_1,long param_2,long param_3)

{
  undefined8 local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    if (*(long *)(param_1 + local_10 * 8) < param_2) {
      *(long *)(local_10 * 8 + param_1) = param_2;
    }
  }
  return 0;
}

