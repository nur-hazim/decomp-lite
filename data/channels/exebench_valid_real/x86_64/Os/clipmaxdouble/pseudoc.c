
undefined8 FUN_001010f9(double param_1,long param_2,long param_3)

{
  long lVar1;
  
  for (lVar1 = 0; lVar1 < param_3; lVar1 = lVar1 + 1) {
    if (param_1 < *(double *)(param_2 + lVar1 * 8)) {
      *(double *)(param_2 + lVar1 * 8) = param_1;
    }
  }
  return 0;
}

