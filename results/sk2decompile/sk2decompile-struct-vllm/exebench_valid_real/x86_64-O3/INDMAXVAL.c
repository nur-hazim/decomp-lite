int FUN_00101160(float *param_1, int param_2, int param_3) {
  int i;
  float f;
  int j;
  i = param_2;
  f = param_1[i];
  for (j = param_2 + 1; j <= param_3; j++) {
    if (param_1[j] > f) {
      i = j;
      f = param_1[j];
    }
  }
  return i;
}
