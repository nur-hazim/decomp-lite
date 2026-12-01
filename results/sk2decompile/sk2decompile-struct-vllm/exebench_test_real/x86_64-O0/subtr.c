void FUN_001010f9(int param1, int param2, int param3, int param4, int *param5,
                  int *param6) {
  int eax;
  int edx;
  eax = param1 * param4;
  edx = param2 * param4;
  *param5 = eax - param3 * param2;
  *param6 = edx;
}
