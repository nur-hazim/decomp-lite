void FUN_001010f9(double *param_1, int param_2, double param_3, double param_4,
                  double *param_5, int param_6) {
  int i;
  double mean = 0.0;
  double variance = 0.0;
  double skewness = 0.0;
  double tmp;
  if (param_3 == 0.0 && param_4 == 0.0) {
    for (i = 0; i < param_2; i++) {
      mean += param_1[i];
      tmp = param_1[i];
      if (param_6 == 0) {
        variance += tmp * (param_2 - 1 - i);
        skewness += tmp * (param_2 - 2 - i) * (param_2 - 1 - i);
      } else if (param_6 == 1) {
        variance += tmp * i;
        skewness += tmp * i * (i - 1);
      }
    }
  } else {
    for (i = 1; i <= param_2; i++) {
      mean += param_1[i - 1];
      tmp = param_1[i - 1];
      double x = (i + param_3) / (param_2 + param_4);
      if (param_6 == 0) {
        variance += tmp * (1.0 - x);
        skewness += tmp * (1.0 - x) * (1.0 - x);
      } else if (param_6 == 1) {
        variance += tmp * x;
        skewness += tmp * x * x;
      }
    }
  }
  mean /= param_2;
  variance /= param_2;
  skewness /= param_2;
  variance /= (param_2 - 1);
  skewness /= (param_2 - 1) * (param_2 - 2);
  param_5[0] = mean;
  param_5[1] = variance;
  param_5[2] = skewness;
}
