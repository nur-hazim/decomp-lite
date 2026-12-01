int FUN_00101160(int *param1, int *param2) {
  int eax;
  eax = *param1;
  *param1 = -*param2;
  *param2 = eax;
  return 0;
}
