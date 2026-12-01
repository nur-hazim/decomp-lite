
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001010f9(double param_1,undefined1 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  double dVar9;
  
  iVar4 = (int)param_1;
  dVar9 = (double)iVar4;
  iVar6 = 0;
  if (param_1 < 0.0) {
    *param_2 = 0x2d;
    if (-1 < -iVar4) {
      iVar4 = -iVar4;
    }
    iVar6 = 1;
  }
  iVar7 = 10;
  iVar3 = 1000000000;
  bVar8 = false;
  do {
    bVar1 = bVar8;
    iVar2 = iVar4 / iVar3;
    iVar4 = iVar4 % iVar3;
    bVar8 = bVar1 || iVar2 != 0;
    if (bVar8) {
      param_2[iVar6] = (char)iVar2 + '0';
      iVar6 = iVar6 + 1;
    }
    iVar3 = iVar3 / 10;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (!bVar1 && iVar2 == 0) {
    param_2[iVar6] = 0x30;
    iVar6 = iVar6 + 1;
  }
  iVar4 = (int)((param_1 - dVar9) * _DAT_00102000);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  else if (iVar4 == 0) {
    param_2[iVar6] = 0;
    return iVar6;
  }
  param_2[iVar6] = 0x2e;
  pcVar5 = param_2 + (iVar6 + 1);
  iVar3 = 100000000;
  do {
    iVar7 = iVar4 / iVar3;
    iVar4 = iVar4 % iVar3;
    *pcVar5 = (char)iVar7 + '0';
    iVar3 = iVar3 / 10;
    pcVar5 = pcVar5 + 1;
  } while (param_2 + (long)iVar6 + 10 != pcVar5);
  iVar4 = iVar6 + 9;
  param_2[iVar6 + 10] = 0;
  if (0 < iVar4) {
    pcVar5 = param_2 + iVar4;
    do {
      if (*pcVar5 != '0') {
        return iVar4 + 1;
      }
      *pcVar5 = '\0';
      pcVar5 = pcVar5 + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar4 = 0;
  }
  return iVar4;
}

