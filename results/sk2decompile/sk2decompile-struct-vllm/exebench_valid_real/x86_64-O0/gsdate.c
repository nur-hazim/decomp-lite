void FUN_001010f9(int param1, int param2, int param3, int *param4) {
  int eax;
  int ebx;
  int edx;
  eax = param3 + 100;
  if (param2 >= 3) {
    ebx = param2 - 3;
  } else {
    ebx = param2 + 9;
    eax = param3 + 99;
  }
  eax = eax * 1461;
  if (eax < 0) {
    eax = eax + 3;
  }
  edx = param1 + (eax >> 2) + (153 * ebx + 2) / 5;
  edx = edx - 36466;
  if (edx >= 60) {
    edx = edx - 1;
  }
  *param4 = edx;
}
