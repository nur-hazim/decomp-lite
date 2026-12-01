int FUN_001010f9(double *a, double b, long c) {
  int i;
  for (i = 0; i < c; i++) {
    if (a[i] > b) {
      a[i] = b;
    }
  }
  return 0;
}
