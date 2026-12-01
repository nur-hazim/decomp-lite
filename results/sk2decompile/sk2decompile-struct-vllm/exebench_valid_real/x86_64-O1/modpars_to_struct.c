int FUN_0010112e(int *param_1, int *param_2, int *param_3, int *param_4,
                 int *param_5) {
  int uVar1;
  uVar1 = 0;
  if (*param_2 == 1) {
    *param_1 = *param_4;
    uVar1 = 1;
  } else if (*param_2 > *param_3) {
    *param_1 = *param_4;
    *param_3 = *param_2;
    param_5[*param_2 - 2] = *param_4;
    uVar1 = 1;
  } else if (*param_2 >= 2) {
    *param_1 = param_5[*param_2 - 2];
  }
  return uVar1;
}
