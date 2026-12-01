
long FUN_001010f9(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 < 1) {
    lVar4 = 0;
  }
  else {
    lVar3 = 0;
    lVar4 = 0;
    do {
      if (((lVar3 == (lVar3 / 0xb) * 0xb) || (lVar3 == (lVar3 / 0xd) * 0xd)) &&
         (lVar2 = lVar3, 0 < lVar3)) {
        do {
          lVar4 = lVar4 + (ulong)(lVar2 % 10 == 7);
          bVar1 = 9 < lVar2;
          lVar2 = lVar2 / 10;
        } while (bVar1);
      }
      lVar3 = lVar3 + 1;
    } while (param_1 != lVar3);
  }
  return lVar4;
}

