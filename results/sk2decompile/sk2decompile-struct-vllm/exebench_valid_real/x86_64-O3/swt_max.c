void FUN_00101100(double *param_1, int param_2, double *param_3) {
  int i;
  double d;
  d = param_1[0];
  *param_3 = d;
  for (i = 1; i < param_2; i++) {
    if (param_1[i] > d) {
      d = param_1[i];
      *param_3 = d;
    }
  }
}
