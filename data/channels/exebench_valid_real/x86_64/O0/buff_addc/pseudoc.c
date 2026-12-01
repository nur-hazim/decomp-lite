
undefined1 * FUN_001010f9(undefined1 *param_1,int param_2,undefined1 param_3)

{
  param_2 = param_2 - (int)param_1;
  if (0 < param_2) {
    if (param_2 == 1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
    else {
      *param_1 = param_3;
      param_1[1] = 0;
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}

