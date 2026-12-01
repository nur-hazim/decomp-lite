void FUN_00101100(double *param_1, double *param_2, double *param_3,
                  double *param_4) {
  double d3 = 0.9;
  double d4 = 0.2;
  double d5 = 0.1;
  double d6;
  double d7;
  d6 = *param_1;
  while (d6 > d5) {
    d7 = *param_2;
    if (d7 < d6 * d4) {
      if (d7 < d6) {
        *param_4 += d7;
      } else {
        *param_4 += d6;
      }
      *param_1 -= d6;
      return;
    } else {
      d7 = d6 * d4;
      *param_4 += d7;
      *param_1 -= d7;
      *param_2 -= d7;
      if (*param_1 < d5) {
        d7 = 0.0;
      } else {
        d7 = *param_1 - d5;
        if (d7 > d6 * d3) {
          d7 = d6 * d3;
        }
      }
      *param_3 += d7;
      *param_1 -= d7;
      d6 = *param_1;
    }
  }
  if (d6 > *param_2) {
    d6 = *param_2;
  }
  *param_4 += d6;
  *param_1 -= d6;
  *param_2 = 0.0;
}
