
undefined8 FUN_0010112e(long param_1,long param_2)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (*(char *)(param_2 + lVar1) != '*') {
      *(char *)(param_1 + lVar1) = *(char *)(param_2 + lVar1);
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xe);
  return 0;
}

