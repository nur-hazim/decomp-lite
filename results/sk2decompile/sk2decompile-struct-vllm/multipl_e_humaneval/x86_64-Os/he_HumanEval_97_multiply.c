long long FUN_001010f9(long param1, long param2) {
  long lVar1;
  long lVar2;
  lVar1 = param2 % 10;
  if (lVar1 < 0) {
    lVar1 = -lVar1;
  }
  lVar2 = param1 % 10;
  if (lVar2 < 0) {
    lVar2 = -lVar2;
  }
  return lVar1 * lVar2;
}
