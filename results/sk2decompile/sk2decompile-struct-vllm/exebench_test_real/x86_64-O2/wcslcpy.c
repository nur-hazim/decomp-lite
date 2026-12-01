unsigned int FUN_00101100(int *param_1, int *param_2,
                           unsigned long param_3) {
  int iVar1 = 0;
  int *p_input = param_2;
  int *p_output = param_1;
  for (int i = 0; i < param_3 - 1; i++) {
    if (*p_input == 0) {
      break;
    }
    *p_output = *p_input;
    p_input++;
    p_output++;
    iVar1++;
  }
  *p_output = 0;
  p_input = param_2 + iVar1;
  while (*p_input != 0) {
    iVar1++;
    p_input++;
  }
  return iVar1;
}
