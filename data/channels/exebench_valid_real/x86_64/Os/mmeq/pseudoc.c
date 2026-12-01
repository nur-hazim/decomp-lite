
undefined8 FUN_0010112c(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    if (param_3 * param_4 - lVar2 == 0) {
      return CONCAT71((int7)((ulong)lVar2 >> 8),1);
    }
    lVar1 = lVar2 * 4;
    lVar2 = lVar2 + 1;
  } while (*(float *)(param_1 + lVar1) == *(float *)(param_2 + -4 + lVar2 * 4));
  return 0;
}

