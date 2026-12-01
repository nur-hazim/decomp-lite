void FUN_00101120(int *param1) {
  int eax;
  eax = *param1;
  *param1 = -1;
  close(eax);
}
