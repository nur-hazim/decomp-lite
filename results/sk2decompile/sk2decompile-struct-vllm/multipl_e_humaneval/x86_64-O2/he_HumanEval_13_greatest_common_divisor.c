long FUN_00101100(long param1, long param2) {
  long lVar1, lVar2, lVar3;
  lVar1 = labs(param1);
  lVar2 = labs(param2);
  while (lVar2 != 0) {
    lVar3 = lVar1 % lVar2;
    lVar1 = lVar2;
    lVar2 = lVar3;
  }
  return lVar1;
}
