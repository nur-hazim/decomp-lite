void FUN_00101160(int *param1, int *param2, int *param3) {
  int eax;
  eax = param1[0] + param2[0];
  param3[0] = eax & 0x7fffffff;
  eax >>= 31;
  param3[1] = (param1[1] + param2[1] - eax) & 0x7fffffff;
}
