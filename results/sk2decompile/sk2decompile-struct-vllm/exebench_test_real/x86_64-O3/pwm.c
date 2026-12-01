void FUN_00101100(double *param_1, int param_2, double param_3, double param_4,
                  double *param_5, int param_6) {
  int i;
  double sum1 = 0.0;
  double sum2 = 0.0;
  double sum3 = 0.0;
  double tmp;
  double tmp2;
  if (param_3 == 0.0 && param_4 == 0.0) {
    for (i = 0; i < param_2; i++) {
      tmp = param_1[i];
      sum1 += tmp;
      sum2 += tmp * i;
      sum3 += tmp * i * (i - 1);
    }
  } else {
    for (i = 1; i <= param_2; i++) {
      tmp = param_1[i - 1];
      sum1 += tmp;
      tmp2 = (i + param_3) / (param_2 + param_4);
      if (param_6 == 0) {
        tmp2 = 1.0 - tmp2;
      }
      sum2 += tmp * tmp2;
      sum3 += tmp * tmp2 * tmp2;
    }
  }
  param_5[0] = sum1 / param_2;
  param_5[1] = sum2 / param_2 / (param_2 - 1);
  param_5[2] = sum3 / param_2 / (param_2 - 1) / (param_2 - 2);
}
