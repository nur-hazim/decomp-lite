void FUN_00101100(float *param_1, float *param_2) {
  if (param_2[0] >= param_1[0]) {
    if (param_2[0] != param_1[0]) {
      param_1[0] = param_2[0];
    }
  }
  if (param_2[1] >= param_1[1]) {
    if (param_2[1] != param_1[1]) {
      param_1[1] = param_2[1];
    }
  }
  if (param_2[2] >= param_1[2]) {
    if (param_2[2] != param_1[2]) {
      param_1[2] = param_2[2];
    }
  }
}
