void FUN_00101100(int param1, int param2, int *param3, int *param4) {
  int eax;
  eax = param1 % param2;
  *param3 = eax;
  eax = param1 / param2;
  *param4 = eax;
}
