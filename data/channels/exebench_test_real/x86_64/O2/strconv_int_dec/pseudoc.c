
undefined1  [16] FUN_00101100(int param_1,undefined2 *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined2 *puVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  bVar7 = param_1 < 0;
  if (param_1 == 0) {
    *param_2 = 0x30;
    auVar8._8_8_ = param_3;
    auVar8._0_8_ = param_2;
    return auVar8;
  }
  puVar6 = param_2;
  if (bVar7) {
    param_1 = -param_1;
    *(undefined1 *)param_2 = 0x2d;
    puVar6 = (undefined2 *)((long)param_2 + 1);
  }
  iVar3 = 1;
  if (9 < param_1) {
    do {
      iVar2 = iVar3;
      iVar3 = iVar2 * 10;
      uVar4 = (long)param_1 % (long)iVar3 & 0xffffffff;
    } while (9 < param_1 / iVar3);
    if (iVar2 == 0) goto LAB_001011b3;
  }
  lVar1 = (long)(int)(bVar7 + 1);
  do {
    lVar5 = lVar1;
    *(char *)((long)param_2 + lVar5 + -1) =
         (char)(param_1 / iVar3) + (char)((param_1 / iVar3) / 10) * -10 + '0';
    uVar4 = (long)iVar3 / 10 + ((long)iVar3 >> 0x3f);
    iVar3 = (int)uVar4 - (iVar3 >> 0x1f);
    lVar1 = lVar5 + 1;
  } while (iVar3 != 0);
  puVar6 = (undefined2 *)((long)param_2 + (long)(int)lVar5);
LAB_001011b3:
  *(undefined1 *)puVar6 = 0;
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = param_2;
  return auVar9;
}

