
undefined1  [16] FUN_001010f9(uint param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  
  lVar2 = 0;
  while ((int)param_1 % 0x35 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x35;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x35;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x2f == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x2f;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x2f;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x2b == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x2b;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x2b;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x29 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x29;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x29;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x25 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x25;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x25;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x1f == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x1f;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x1f;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x1d == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x1d;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x1d;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x17 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x17;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x17;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x13 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x13;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x13;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0x11 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0x11;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0x11;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0xd == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0xd;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0xd;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 0xb == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 0xb;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 0xb;
  }
  lVar2 = (long)(int)lVar2;
  for (; (param_1 & 7) == 0; param_1 = (int)param_1 / 8) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 8;
    lVar2 = lVar2 + 1;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 7 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 7;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 7;
  }
  lVar2 = (long)(int)lVar2;
  while ((int)param_1 % 5 == 0) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 5;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 5;
  }
  lVar2 = (long)(int)lVar2;
  for (; (param_1 & 3) == 0; param_1 = (int)param_1 / 4) {
    *(undefined4 *)(param_2 + lVar2 * 4) = 4;
    lVar2 = lVar2 + 1;
  }
  lVar2 = (long)(int)lVar2;
  while( true ) {
    uVar1 = (long)(int)param_1 % 3;
    if ((int)uVar1 != 0) break;
    *(undefined4 *)(param_2 + lVar2 * 4) = 3;
    lVar2 = lVar2 + 1;
    param_1 = (int)param_1 / 3;
  }
  uVar3 = (ulong)(int)lVar2;
  for (; (param_1 & 1) == 0; param_1 = (int)param_1 / 2) {
    *(undefined4 *)(param_2 + uVar3 * 4) = 2;
    uVar3 = uVar3 + 1;
    uVar1 = (long)(int)param_1 % 2;
  }
  if (0x1f < (int)param_1) {
    iVar4 = 0xd;
    do {
      iVar5 = iVar4 + -2;
      lVar2 = (long)(int)uVar3;
      while ((int)param_1 % iVar5 == 0) {
        *(int *)(param_2 + lVar2 * 4) = iVar5;
        lVar2 = lVar2 + 1;
        param_1 = (int)param_1 / iVar5;
      }
      uVar3 = (ulong)(int)lVar2;
      while( true ) {
        uVar1 = (long)(int)param_1 % (long)iVar4;
        if ((int)uVar1 != 0) break;
        *(int *)(param_2 + uVar3 * 4) = iVar4;
        uVar3 = uVar3 + 1;
        param_1 = (int)param_1 / iVar4;
      }
      iVar4 = iVar4 + 6;
    } while (1 < (int)param_1);
  }
  auVar6._8_8_ = uVar1 & 0xffffffff;
  auVar6._0_8_ = uVar3 & 0xffffffff;
  return auVar6;
}

