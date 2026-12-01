long long unsigned FUN_00101100(long long unsigned param1) {
  long uVar1 = 0;
  long uVar2 = 1;
  long uVar3 = 0;
  long uVar4 = 1;
  while (uVar1 < param1) {
    long uVar5 = uVar2 + uVar3;
    if (uVar5 > 1) {
      long bVar = 0;
      for (long i = 2; i < uVar5; i++) {
        if (uVar5 % i == 0) {
          bVar = 1;
          break;
        }
      }
      if (bVar == 0) {
        uVar4++;
      }
    }
    uVar3 = uVar2;
    uVar2 = uVar5;
    uVar1++;
  }
  return uVar2;
}
