
undefined8 FUN_001010f9(long param_1,long param_2,long param_3)

{
  long lVar1;
  
  if (param_2 == 0) {
    return 1;
  }
  lVar1 = 0;
  do {
    if (param_3 <= *(long *)(param_1 + lVar1 * 8)) {
      return 0;
    }
    lVar1 = lVar1 + 1;
  } while (param_2 != lVar1);
  return 1;
}

