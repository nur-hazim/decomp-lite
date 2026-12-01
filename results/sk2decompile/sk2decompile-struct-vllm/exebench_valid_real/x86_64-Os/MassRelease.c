void FUN_001010f9(double *param_1, double *param_2, double *param_3,
                  double *param_4) {
  double d;
  double e;
  double f;
  double g;
  double h;
  d = 0.2;
  e = 0.8;
  f = 0.01;
  for (;;) {
    g = *param_1;
    h = *param_2;
    if (g <= f) {
      if (g <= h) {
        h = g;
      }
      *param_4 += h;
      *param_1 -= h;
      *param_2 = 0.0;
      return;
    }
    h = g * d;
    if (h <= *param_2) {
      *param_4 += h;
      *param_1 -= h;
      *param_2 -= h;
      h = 0.0;
      if (*param_1 >= f) {
        h = *param_1 - f;
        if (h >= g * e) {
          h = g * e;
        }
      }
      *param_3 += h;
      *param_1 -= h;
    } else {
      if (g <= h) {
        h = g;
      }
      *param_4 += h;
      *param_1 -= h;
      return;
    }
  }
}
