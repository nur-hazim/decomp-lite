int FUN_00101100(int *a1, int a2) {
  if (a2 < *a1) {
    *a1 = a2;
    return 1;
  }
  return 0;
}
