
long FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = -(param_2 % 10);
  lVar2 = param_2 % 10;
  if (-1 < lVar1) {
    lVar2 = lVar1;
  }
  lVar1 = -(param_1 % 10);
  if (lVar1 < 0) {
    lVar1 = param_1 % 10;
  }
  return lVar1 * lVar2;
}

