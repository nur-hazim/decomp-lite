
undefined8 FUN_001010f9(long param_1,long param_2,long param_3)

{
  long lVar1;
  
  for (lVar1 = 0; lVar1 < param_3; lVar1 = lVar1 + 1) {
    if (*(long *)(param_1 + lVar1 * 8) < param_2) {
      *(long *)(param_1 + lVar1 * 8) = param_2;
    }
  }
  return 0;
}

