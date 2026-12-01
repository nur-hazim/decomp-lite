void FUN_00101100(int param1, int param2, int param3, int *param4, int *param5,
                  int *param6) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  if (param1 < 0) {
    iVar1 = -param1 / 3600 + 1;
    iVar2 = param1 + iVar1 * 3600;
    for (iVar3 = 0; iVar3 < iVar1; iVar3++) {
      iVar2 += 3600;
    }
    param1 = iVar2;
  }
  if (param1 >= 3600) {
    iVar1 = param1 / 3600;
    iVar2 = param1 - iVar1 * 3600;
    for (iVar3 = 0; iVar3 < iVar1; iVar3++) {
      iVar2 -= 3600;
    }
    param1 = iVar2;
  }
  iVar4 = param1 / 600;
  iVar5 = param1 % 600;
  iVar6 = 153000 - iVar5 * param2;
  if (param2 == 0) {
    *param4 = param3;
    *param5 = param3;
    *param6 = param3;
    return;
  }
  int iVar7 = (255 - param2) * param3 / 255;
  int iVar8 = iVar6 * param3 / 153000;
  int iVar9 = 153000 - (600 - iVar5) * param2;
  int iVar10 = iVar9 * param3 / 153000;
  switch (iVar4) {
    case 0:
      *param4 = iVar8;
      *param5 = iVar10;
      *param6 = iVar7;
      break;
    case 1:
      *param4 = iVar7;
      *param5 = iVar8;
      *param6 = iVar10;
      break;
    case 2:
      *param4 = iVar10;
      *param5 = iVar7;
      *param6 = iVar8;
      break;
    case 3:
      *param4 = iVar8;
      *param5 = iVar7;
      *param6 = iVar10;
      break;
    case 4:
      *param4 = iVar10;
      *param5 = iVar8;
      *param6 = iVar7;
      break;
    case 5:
      *param4 = iVar7;
      *param5 = iVar10;
      *param6 = iVar8;
      break;
  }
}
