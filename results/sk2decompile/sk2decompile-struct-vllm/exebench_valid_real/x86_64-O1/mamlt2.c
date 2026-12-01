void FUN_001010f9(double *param1, double *param2, double *param3) {
  int i, j;
  for (i = 0; i < 4; i++) {
    j = 2 * i;
    param3[j] = 0.0;
    param3[j] += param1[j + 1] * param2[j + 2];
    param3[j] += param1[j + 2] * param2[j + 4];
    param3[j + 1] = 0.0;
    param3[j + 1] += param1[j + 1] * param2[j + 3];
    param3[j + 1] += param1[j + 2] * param2[j + 5];
  }
}
