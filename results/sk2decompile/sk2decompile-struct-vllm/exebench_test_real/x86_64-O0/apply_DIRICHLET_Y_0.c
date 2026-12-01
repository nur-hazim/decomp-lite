void FUN_001010f9(double *param_1) {
  unsigned long i;
  double d = 0.0;
  for (i = 0; i < 100; i++) {
    param_1[i * 100] = d + i * 0.1;
  }
}
