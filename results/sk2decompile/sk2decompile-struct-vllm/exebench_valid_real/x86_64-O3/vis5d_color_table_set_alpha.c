void FUN_00101160(float param1, float *param_2) {
  param_2[3] = param1;
  if (param1 < 0) {
    param_2[5] = 1.0f;
    if (param1 == -1.0f) {
      param_2[4] = 0.5f;
    } else {
      param_2[4] = 2.0f;
    }
  } else {
    param_2[5] = param1;
    param_2[4] = param1;
  }
}
