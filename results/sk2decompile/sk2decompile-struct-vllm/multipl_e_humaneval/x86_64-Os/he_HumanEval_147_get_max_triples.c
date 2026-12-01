long FUN_001010f9(long param1) {
  long lVar1 = 0;
  long lVar2 = (param1 + 1) / 3;
  long lVar3 = param1 - lVar2;
  if (lVar2 >= 8) {
    lVar1 += lVar2 * (lVar2 - 1) * (lVar2 - 2) / 6;
  }
  if (lVar3 >= 3) {
    lVar1 += lVar3 * (lVar3 - 1) * (lVar3 - 2) / 6;
  }
  return lVar1;
}
