void FUN_00101100(double *param_1) {
  int i;
  double d0 = 0.0;
  double d1 = 1.0;
  for (i = 0; i < 100; i++) {
    param_1[i * 50] = d0 + i * d1;
  }
}
