void FUN_001010f9(double *param_1, double *param_2, double *param_3) {
  double dVar1 = param_1[0] * param_1[3] - param_1[1] * param_1[2];
  param_3[0] = (param_2[1] * param_1[3] - param_2[0] * param_1[2]) / dVar1;
  param_3[1] = (param_2[0] * param_1[1] - param_2[1] * param_1[0]) / dVar1;
}
