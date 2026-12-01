void FUN_00101100(double *param_1, double *param_2, double *param_3) {
  int i;
  for (i = 0; i < 4; i++) {
    param_3[i * 3 + 1] = 0.0 + param_1[i * 3 + 1] * param_2[1];
    param_3[i * 3 + 2] = param_3[i * 3 + 1] + param_1[i * 3 + 2] * param_2[2];
    param_3[i * 3 + 3] = 0.0 + param_1[i * 3 + 3] * param_2[3];
    param_3[i * 3 + 4] = param_3[i * 3 + 3] + param_1[i * 3 + 4] * param_2[4];
  }
}
