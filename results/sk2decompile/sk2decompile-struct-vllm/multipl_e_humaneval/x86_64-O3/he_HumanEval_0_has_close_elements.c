int FUN_00101100(double *param, unsigned long param_len, double eps) {
  unsigned long i, j;
  for (i = 0; i < param_len; i++) {
    for (j = i + 1; j < param_len; j++) {
      if (fabs(param[i] - param[j]) < eps) {
        return 1;
      }
    }
  }
  return 0;
}
