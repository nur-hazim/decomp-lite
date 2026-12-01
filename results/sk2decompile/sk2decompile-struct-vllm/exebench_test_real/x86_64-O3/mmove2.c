void FUN_00101100(int *param_1, int *param_2, int param_3, int param_4,
                   int param_5, int param_6) {
  int uVar1, uVar2, uVar3, uVar4;
  uVar1 = abs(*param_1 - param_3);
  uVar2 = abs(*param_2 - param_4);
  uVar3 = uVar1 > uVar2 ? uVar1 : uVar2;
  uVar3++;
  if (param_5 < param_3) {
    uVar1 = param_3 - param_5;
    if (param_6 < param_4) {
      uVar2 = param_4 - param_6;
    } else {
      uVar2 = param_6 - param_4;
    }
  } else {
    uVar1 = param_5 - param_3;
    if (param_6 < param_4) {
      uVar2 = param_4 - param_6;
    } else {
      uVar2 = param_6 - param_4;
    }
  }
  if (uVar1 == 0 && uVar2 == 0) {
    return;
  }
  if (uVar1 > uVar2) {
    uVar4 = (uVar1 - 1) >> 1;
    uVar4 += uVar3 * uVar1;
    uVar4 /= uVar1;
    *param_2 = param_4 + uVar4;
    if (param_5 < param_3) {
      uVar3 = -uVar3;
    }
    *param_1 = param_3 + uVar3;
  } else {
    uVar4 = (uVar2 - 1) >> 1;
    uVar4 += uVar3 * uVar2;
    uVar4 /= uVar2;
    *param_1 = param_3 + uVar4;
    if (param_6 < param_4) {
      uVar3 = -uVar3;
    }
    *param_2 = param_4 + uVar3;
  }
}
