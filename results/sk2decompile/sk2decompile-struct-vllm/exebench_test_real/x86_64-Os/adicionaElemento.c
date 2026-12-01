unsigned int FUN_0010112c(unsigned int *param_1, unsigned int param_2,
                          unsigned int *param_3) {
  unsigned int uVar4 = 0;
  unsigned int uVar5;
  if (param_3[0] < 20) {
    uVar5 = param_3[1];
    param_1[uVar5 - 1] = param_2;
    uVar4 = 1 | (uVar5 >> 8);
  }
  return uVar4;
}
