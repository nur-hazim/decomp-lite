void FUN_001010f9(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  double d, e, f, g, h, i, j;
  d = (double)param1;
  e = (double)param2;
  f = (double)param3;
  if (e < d) {
    g = d;
    d = e;
    e = g;
  }
  if (f < e) {
    g = e;
    e = f;
    f = g;
  }
  if (d < e) {
    g = d;
    d = e;
    e = g;
  }
  if (d == 0.0) {
    h = 0.0;
    i = 0.0;
  } else {
    i = (d - e) / d;
    if (i == 0.0) {
      h = 0.0;
    } else {
      h = (d - f) / d;
      j = (d - e) / d;
      if (e == d) {
        h = h - j;
      } else if (f == d) {
        h = j + 1.0 - h;
      } else if (e == f) {
        h = -j + 1.0 + h;
      }
      h *= 0.5;
      if (h < 0.0) {
        h += 1.0;
      }
    }
  }
  *param4 = (float)(h / 1.0);
  *param5 = (float)i;
  *param6 = (float)d;
}
