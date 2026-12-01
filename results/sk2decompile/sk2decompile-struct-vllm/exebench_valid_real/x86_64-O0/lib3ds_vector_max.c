void FUN_001010f9(float *param_1, float *param_2) {
  int i;
  for (i = 0; i < 3; i++) {
    if (param_1[i] < param_2[i]) {
      param_1[i] = param_2[i];
    }
  }
}
