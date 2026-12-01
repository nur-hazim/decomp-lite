
undefined8 FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  lVar2 = 0;
  while( true ) {
    if (param_2 == lVar1) {
      return 0;
    }
    lVar2 = lVar2 + *(long *)(param_1 + lVar1 * 8);
    if (lVar2 < 0) break;
    lVar1 = lVar1 + 1;
  }
  return CONCAT71((int7)((ulong)lVar1 >> 8),1);
}

