long long FUN_001010f9(long param1) {
  long lVar1 = 1;
  long lVar2 = 1;
  long i;
  for (i = 1; i <= param1; i++) {
    lVar1 *= i;
    lVar2 *= lVar1;
  }
  return lVar2;
}
