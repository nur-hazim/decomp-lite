void FUN_001010f9(int param1, int param2, int param3, int *param4, int *param5,
                  int *param6) {
  int uVar1, uVar2, uVar3, uVar4;
  uVar1 = (param1 > param3) ? param1 : param3;
  uVar1 = (uVar1 > param2) ? uVar1 : param2;
  if (uVar1 == 0) {
    *param6 = 0;
    *param4 = 0;
    *param5 = 0;
    return;
  }
  uVar2 = (param1 < param3) ? param1 : param3;
  uVar2 = (uVar2 < param2) ? uVar2 : param2;
  uVar3 = uVar1 - uVar2;
  if (uVar3 == 0) {
    uVar4 = 0;
  } else if (param2 >= param3) {
    if (uVar1 == param1) {
      uVar4 = (param2 - param3) * 600 / uVar3;
    } else if (param2 >= param3) {
      uVar4 = (param1 - param2) * 60 / uVar3 + 240;
    } else {
      uVar4 = (param2 - param3) * 60 / uVar3 + 360;
    }
  } else {
    uVar4 = (param1 - param2) * 60 / uVar3 + 60;
  }
  *param4 = uVar4 * 10;
  while (*param4 < 0) {
    *param4 += 3600;
  }
  while (*param4 >= 3600) {
    *param4 -= 3600;
  }
  *param5 = (uVar3 * 255) / uVar1;
  *param6 = uVar1;
}
