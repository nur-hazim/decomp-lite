void FUN_001010f9(int *param_1, int *param_2) {
  int eax;
  eax = *param_1;
  *param_1 = eax + *param_2;
  eax = *param_1;
  *param_1 = eax + *param_2;
}
