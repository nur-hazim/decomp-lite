
long FUN_001010f9(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar2 = -(param_2 % 10);
  if (lVar2 < 0) {
    lVar2 = param_2 % 10;
  }
  lVar1 = -(param_1 % 10);
  if (lVar1 < 0) {
    lVar1 = param_1 % 10;
  }
  return lVar1 * lVar2;
}

