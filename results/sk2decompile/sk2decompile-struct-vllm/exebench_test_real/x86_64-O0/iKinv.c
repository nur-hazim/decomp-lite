void FUN_001010f9(int param1, int param2, int *param3, int *param4,
                  int *param5) {
  int uVar4;
  int uVar5;
  *param3 = param2 - 1;
  uVar4 = param1;
  while (((param2 - *param3) * (param2 - *param3)) <= uVar4) {
    uVar4 = uVar4 - ((param2 - *param3) * (param2 - *param3));
    *param3 = *param3 - 1;
  }
  uVar5 = (param2 - *param3) - 1;
  if (uVar4 >= (uVar5 * uVar5)) {
    uVar4 = uVar4 - (uVar5 * uVar5);
    if (uVar4 >= uVar5) {
      uVar4 = uVar4 - uVar5;
      if (uVar4 >= uVar5) {
        *param5 = *param3;
        *param4 = *param3;
      } else {
        *param5 = *param3 + uVar4 + 1;
        *param4 = *param3;
      }
    } else {
      *param5 = *param3;
      *param4 = *param3 + uVar4 + 1;
    }
  } else {
    *param4 = *param3 + uVar4 / uVar5 + 1;
    *param5 = *param3 + uVar4 % uVar5 + 1;
  }
}
