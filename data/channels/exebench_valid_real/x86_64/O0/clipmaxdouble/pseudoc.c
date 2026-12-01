
undefined8 FUN_001010f9(double param_1,long param_2,long param_3)

{
  undefined8 local_10;
  
  for (local_10 = 0; local_10 < param_3; local_10 = local_10 + 1) {
    if (param_1 < *(double *)(param_2 + local_10 * 8)) {
      *(double *)(param_2 + local_10 * 8) = param_1;
    }
  }
  return 0;
}

