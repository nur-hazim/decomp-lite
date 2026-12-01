void FUN_00101119(double *param_1, int param_2, double param_3, double param_4,
                  double *param_5, int param_6) {
  int i;
  double sum1 = 0.0;
  double sum2 = 0.0;
  double sum3 = 0.0;
  double tmp;
  if (param_3 == 0.0 && param_4 == 0.0) {
    for (i = 1; i <= param_2; i++) {
      sum1 += param_1[i - 1];
      if (param_6 == 0) {
        sum2 += param_1[i - 1] * (param_2 - i);
        sum3 += param_1[i - 1] * (param_2 - i) * (param_2 - i);
      }
      if (param_6 == 1) {
        sum2 += param_1[i - 1] * (i - 1);
        sum3 += param_1[i - 1] * (i - 1) * (i - 1);
      }
    }
  } else {
    for (i = 1; i <= param_2; i++) {
      sum1 += param_1[i - 1];
      tmp = (i + param_3) / (param_2 + param_4);
      if (param_6 == 0) {
        sum2 += param_1[i - 1] * (1.0 - tmp);
        sum3 += param_1[i - 1] * (1.0 - tmp) * (1.0 - tmp);
      }
      if (param_6 == 1) {
        sum2 += param_1[i - 1] * tmp;
        sum3 += param_1[i - 1] * tmp * tmp;
      }
    }
  }
  param_5[0] = sum1 / param_2;
  param_5[1] = sum2 / param_2 / (param_2 - 1);
  param_5[2] = sum3 / param_2 / (param_2 - 1) / (param_2 - 2);
}
