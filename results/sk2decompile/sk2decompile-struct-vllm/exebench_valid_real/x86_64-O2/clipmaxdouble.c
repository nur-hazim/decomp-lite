int FUN_00101100(double a1, double *a2, long a3) {
  int i;
  for (i = 0; i < a3; i++) {
    if (a2[i] > a1) {
      a2[i] = a1;
    }
  }
  return 0;
}
