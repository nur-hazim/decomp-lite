
undefined8 FUN_001010f9(float param_1,long param_2,long param_3)

{
  long lVar1;
  
  for (lVar1 = 0; lVar1 < param_3; lVar1 = lVar1 + 1) {
    if (param_1 < *(float *)(param_2 + lVar1 * 4)) {
      *(float *)(param_2 + lVar1 * 4) = param_1;
    }
  }
  return 0;
}

