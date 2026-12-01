
long FUN_001010f9(long param_1)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_1 != 0) {
    bVar1 = false;
    lVar2 = 1;
    for (; 0 < param_1; param_1 = param_1 / 10) {
      if ((param_1 % 10 & 1U) != 0) {
        lVar2 = lVar2 * (param_1 % 10);
        bVar1 = true;
      }
    }
    if (!bVar1) {
      lVar2 = 0;
    }
  }
  return lVar2;
}

