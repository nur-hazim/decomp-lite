void FUN_001010f9(int *param_1, int *param_2, int param_3, int param_4,
                  int param_5, int param_6) {
  int e, f, g, h;
  e = (param_3 > *param_1) ? (param_3 - *param_1) : (*param_1 - param_3);
  f = (param_4 > *param_2) ? (param_4 - *param_2) : (*param_2 - param_4);
  g = (param_5 > param_3) ? (param_5 - param_3) : (param_3 - param_5);
  h = (param_6 > param_4) ? (param_6 - param_4) : (param_4 - param_6);
  if (h == 0) {
    if (f == 0) return;
  }
  if (e < f) {
    e = f;
  }
  e++;
  if (h < g) {
    g = -((h * e + (g - 1) / 2) / g);
  } else {
    g = ((h * e + (g - 1) / 2) / g);
    if (param_5 < param_3) {
      g = -g;
    }
  }
  *param_1 = param_3 + g;
  if (param_6 < param_4) {
    e = -e;
  }
  *param_2 = param_4 + e;
}
