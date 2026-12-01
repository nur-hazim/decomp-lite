void FUN_00101100(float param1, float *param2) {
  float f0;
  f0 = param2[3] * param2[1] - param2[2] * param2[4];
  f0 += param2[0] * param1;
  param2[3] = f0;
}
