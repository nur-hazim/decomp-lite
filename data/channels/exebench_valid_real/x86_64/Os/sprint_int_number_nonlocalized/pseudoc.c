
int FUN_001010f9(undefined1 *param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  uVar6 = (ulong)param_2;
  iVar7 = param_3;
  if (param_3 < 0) {
    iVar7 = 0;
  }
  if ((int)param_2 < 0) {
    *param_1 = 0x2d;
    uVar6 = (ulong)-param_2;
  }
  else {
    iVar4 = 0;
    if (param_4 == 0) goto LAB_00101134;
    *param_1 = 0x2b;
  }
  iVar4 = 1;
LAB_00101134:
  iVar3 = 1000000000;
  iVar8 = 10;
  bVar9 = 9 < param_3;
  do {
    bVar1 = bVar9;
    if (iVar7 == iVar8) {
      bVar1 = true;
    }
    iVar2 = (int)uVar6 / iVar3;
    uVar6 = (long)(int)uVar6 % (long)iVar3 & 0xffffffff;
    bVar9 = bVar1 || iVar2 != 0;
    if (bVar9) {
      lVar5 = (long)iVar4;
      iVar4 = iVar4 + 1;
      param_1[lVar5] = (char)iVar2 + '0';
    }
    iVar3 = iVar3 / 10;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (!bVar1 && iVar2 == 0) {
    lVar5 = (long)iVar4;
    iVar4 = iVar4 + 1;
    param_1[lVar5] = 0x30;
  }
  param_1[iVar4] = 0;
  return iVar4;
}

