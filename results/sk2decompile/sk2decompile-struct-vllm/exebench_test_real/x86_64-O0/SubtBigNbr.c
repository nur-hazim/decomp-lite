void FUN_0010116e(int *param1, int *param2, int *param3) {
  int eax;
  int edx;
  eax = param1[0] - param2[0];
  edx = param1[1] - param2[1];
  param3[0] = eax & 0x7fffffff;
  param3[1] = edx + (eax >> 31) & 0x7fffffff;
}
