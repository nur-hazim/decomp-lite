void FUN_001010f9(unsigned char *param1, int param2, int param3, int param4,
                  int param5, int *param6, int *param7) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  *param6 = 0;
  *param7 = 0;
  iVar1 = param3;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      return;
    }
    if (param4 == 0 && param5 == 0) {
      *param7 = param2;
      return;
    }
    iVar1 = 1;
  }
  iVar2 = 0;
  iVar3 = 1;
  while (iVar3 < iVar1) {
    while (iVar2 < param2 &&
           !(param1[iVar2] == 0xCC && param1[iVar2 + 1] == 0xBC)) {
      iVar2++;
    }
    if (iVar2 >= param2) {
      return;
    }
    iVar2 += 2;
    iVar3++;
  }
  iVar4 = iVar2;
  while (iVar4 < param2 &&
         !(param1[iVar4] == 0xCC && param1[iVar4 + 1] == 0xBC)) {
    iVar4++;
  }
  iVar5 = param4;
  if (iVar5 < 1) {
    if (iVar5 < 0) {
      return;
    }
    if (param5 == 0) {
      *param6 = iVar2;
      *param7 = iVar4 - iVar2;
      return;
    }
    iVar5 = 1;
  }
  iVar6 = 1;
  while (iVar6 < iVar5) {
    while (iVar2 < param2 &&
           !(param1[iVar2] == 0xCC && param1[iVar2 + 1] == 0xBD)) {
      iVar2++;
    }
    if (iVar2 >= param2) {
      return;
    }
    iVar2 += 2;
    if (iVar2 > iVar4) {
      return;
    }
    iVar6++;
  }
  iVar7 = iVar2;
  while (iVar7 < iVar4 &&
         !(param1[iVar7] == 0xCC && param1[iVar7 + 1] == 0xBD)) {
    iVar7++;
  }
  if (param5 < 1) {
    if (param5 < 0) {
      return;
    }
    *param6 = iVar2;
    *param7 = iVar7 - iVar2;
  }
  iVar8 = 1;
  while (iVar8 < param5) {
    while (iVar2 < iVar4 &&
           !(param1[iVar2] == 0xCC && param1[iVar2 + 1] == 0xBD)) {
      iVar2++;
    }
    if (iVar2 >= param2) {
      return;
    }
    iVar2++;
    if (iVar2 > iVar7) {
      return;
    }
    iVar8++;
  }
  iVar9 = iVar2;
  while (iVar9 < iVar7 &&
         !(param1[iVar9] == 0xCC && param1[iVar9 + 1] == 0xBE)) {
    iVar9++;
  }
  if (iVar9 >= iVar7) {
    *param6 = iVar2;
    *param7 = iVar7 - iVar2;
  } else {
    *param6 = iVar2;
    *param7 = iVar9 - iVar2;
  }
}
