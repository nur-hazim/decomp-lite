int FUN_00101100(double param1, double *param_2, double *param_3) {
  if (param1 < 0.0) {
    *param_3 = 1.0;
    *param_2 = param1;
    return 1;
  } else if (param1 <= 0.1) {
    *param_3 = 0.1;
    *param_2 = param1 * 0.1;
  } else if (param1 > 0.1) {
    *param_3 = 0.2;
    *param_2 = param1 * 0.2;
  }
  return 0;
}
