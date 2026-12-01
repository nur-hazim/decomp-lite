
undefined8 FUN_001010f9(long param_1,long param_2,long param_3)

{
  long lVar1;
  
  lVar1 = 0;
  while( true ) {
    if (param_2 == lVar1) {
      return CONCAT71((int7)((ulong)lVar1 >> 8),1);
    }
    if (param_3 <= *(long *)(param_1 + lVar1 * 8)) break;
    lVar1 = lVar1 + 1;
  }
  return 0;
}

