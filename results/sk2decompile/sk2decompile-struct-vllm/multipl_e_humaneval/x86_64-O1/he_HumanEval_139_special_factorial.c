long long FUN_001010f9(long param1) {
  long lVar1 = 1;
  long lVar2 = 1;
  long lVar3 = 1;
  for (long lVar4 = 1; lVar4 <= param1; lVar4++) {
    lVar1 *= lVar4;
    lVar3 *= lVar1;
  }
  return lVar3;
}
