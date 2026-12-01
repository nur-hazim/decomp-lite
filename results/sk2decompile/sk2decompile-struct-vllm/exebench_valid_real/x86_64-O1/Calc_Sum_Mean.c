void FUN_001010f9(double *param_1, double *param_2, double *param_3) {
  int i;
  *param_2 = 0.0;
  for (i = 0; i < 100; i++) {
    *param_2 += param_1[i];
  }
  *param_3 = *param_2 / 100.0;
}
