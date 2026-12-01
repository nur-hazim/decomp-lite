void FUN_001010f9(double *param_1, int param_2, double *param_3) {
  int i;
  *param_3 = param_1[0];
  for (i = 1; i < param_2; i++) {
    if (param_1[i] >= *param_3 && param_1[i] != *param_3) {
      *param_3 = param_1[i];
    }
  }
}
