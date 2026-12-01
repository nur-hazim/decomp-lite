void FUN_001010f9(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  double red, green, blue, v, m, s, h;
  red = (double)param1;
  green = (double)param2;
  blue = (double)param3;
  v = (((red) > (green)) ? (red) : (green));
  v = (((v) > (blue)) ? (v) : (blue));
  m = (((red) < (green)) ? (red) : (green));
  m = (((m) < (blue)) ? (m) : (blue));
  if (v == 0.0) {
    s = 0.0;
  } else {
    s = (v - m) / v;
  }
  if (s == 0.0) {
    h = 0.0;
  } else {
    double r = (v - red) / (v - m);
    double g = (v - green) / (v - m);
    double b = (v - blue) / (v - m);
    if (red == v) {
      h = b - g;
    } else if (green == v) {
      h = 1.0 + r - b;
    } else if (blue == v) {
      h = 1.0 + g - r;
    }
    h *= 0.5;
    if (h < 0.0) {
      h += 1.0;
    }
  }
  *param4 = (float)(h / 1.0);
  *param5 = (float)s;
  *param6 = (float)v;
}
