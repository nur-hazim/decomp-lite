
undefined8 FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  do {
    if (lVar1 == param_2) {
      return 0;
    }
    lVar1 = lVar1 + 1;
    for (lVar2 = lVar1; lVar2 != param_2; lVar2 = lVar2 + 1) {
      if (*(long *)(param_1 + lVar2 * 8) + *(long *)(param_1 + -8 + lVar1 * 8) == 0) {
        return CONCAT71((int7)((ulong)lVar1 >> 8),1);
      }
    }
  } while( true );
}

