void FUN_0010112c(double *param_1, double *param_2, double *param_3,
                  double *param_4, int param_5, double param_6,
                  double *param_7) {
  int i;
  double stack_10 = 0.0;
  for (i = 1; i < param_5; i++) {
    double t_1 = param_1[i - 1];
    double t_2 = param_1[i];
    if (t_1 >= param_6) {
      break;
    }
    double t_3 = param_6;
    if (i < param_5 - 1) {
      if (t_2 <= param_6) {
        t_3 = t_2;
      }
    }
    double t_4 = t_2 - t_1;
    double t_5 = (t_3 - t_1) / t_4;
    double t_6 = (t_2 - t_3) / t_4;
    t_5 = t_5 * t_5;
    t_6 = t_6 * t_6;
    double t_7 = t_4 * t_4;
    stack_10 += t_4 * (t_5 * param_4[i - 1] + t_6 * param_4[i] -
                       t_5 * (1.0 + t_5) * 0.5 * param_3[i - 1] +
                       t_6 * (1.0 - t_5) * 0.5 * param_3[i] +
                       t_7 * (t_5 * (1.0 - t_5) - t_6 * t_6) / 6.0);
  }
  *param_7 = stack_10;
}
