void FUN_001010f9(float param1, float param2, float param3, float *param4,
                  float *param5, float *param6) {
  double d, e, f, g, h, i, j;
  d = param1;
  e = param2;
  f = param3;
  double local1 = e;
  if (e < d) {
    local1 = d;
  }
  if (f < local1) {
    local1 = f;
  }
  double local2 = e;
  if (e > d) {
    local2 = d;
  }
  if (f > local2) {
    local2 = f;
  }
  g = local2 - local1;
  h = g / local2;
  i = 0.0;
  if (h != 0.0) {
    i = (local2 - e) / g;
    j = (local2 - f) / g;
    if (d == local2) {
      i = j - i;
    } else if (param2 == local2) {
      i = 1.0 + i - j;
    } else if (param3 == local2) {
      i = 1.0 + j - i;
    }
    i *= 0.5;
    if (i < 0.0) {
      i += 1.0;
    }
  }
  *param4 = (float)(i / 1.0);
  *param5 = (float)h;
  *param6 = (float)local2;
}
