int FUN_0010112e(int *param_1, int param_2, int param_3_4) {
  int i, j, k;
  for (i = 1, j = 0, k = 1; k < param_2; i = k << 1, j++) {
    if (param_3_4 % i == 0) {
      param_1[param_3_4 + i - 1] += param_1[param_3_4 + k - 1];
    }
    k = i;
  }
  if (param_3_4 == 0) {
    param_1[param_3_4 + i - 1] = 0;
  }
  for (i = 1 << (j - 1); i >= 1; i >>= 1) {
    if (param_3_4 % (i << 1) == 0) {
      int local_10 = param_1[param_3_4 + i - 1];
      param_1[param_3_4 + i - 1] = param_1[param_3_4 + (i << 1) - 1];
      param_1[param_3_4 + (i << 1) - 1] += local_10;
    }
  }
  return param_1[param_3_4];
}
