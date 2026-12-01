
undefined1  [16] FUN_001010f9(int param_1,undefined1 *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  
  bVar6 = param_1 < 0;
  if (param_1 == 0) {
    *param_2 = 0x30;
    param_2[1] = 0;
    goto LAB_0010110b;
  }
  if (bVar6) {
    *param_2 = 0x2d;
    param_1 = -param_1;
  }
  uVar4 = (uint)bVar6;
  if (param_1 < 10) {
    iVar3 = 1;
LAB_0010113f:
    lVar1 = (long)(int)(bVar6 + 1);
    do {
      lVar5 = lVar1;
      param_2[lVar5 + -1] = (char)(param_1 / iVar3) + (char)((param_1 / iVar3) / 10) * -10 + '0';
      iVar3 = iVar3 / 10;
      lVar1 = lVar5 + 1;
    } while (iVar3 != 0);
    uVar4 = (uint)lVar5;
    param_3 = 0;
  }
  else {
    iVar3 = 1;
    do {
      iVar2 = iVar3;
      iVar3 = iVar2 * 10;
      param_3 = (long)param_1 % (long)iVar3 & 0xffffffff;
    } while (9 < param_1 / iVar3);
    if (iVar2 != 0) goto LAB_0010113f;
  }
  param_2[(int)uVar4] = 0;
LAB_0010110b:
  auVar7._8_8_ = param_3;
  auVar7._0_8_ = param_2;
  return auVar7;
}

