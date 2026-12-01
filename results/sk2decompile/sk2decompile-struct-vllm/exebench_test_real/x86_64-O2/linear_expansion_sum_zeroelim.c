int FUN_00101160(int param1, double *param2, int param3, double *param4,
                 double *param5) {
  int i = 0;
  int j = 0;
  int k = 0;
  double a;
  double b;
  double c;
  double d;
  double e;
  double f;
  double g;
  int h;
  a = param2[0];
  b = param4[0];
  if (a < b) {
    h = 1;
  } else {
    h = 0;
  }
  if (h == 0) {
    c = param2[1];
    d = b;
  } else {
    c = a;
    d = param4[1];
    a = b;
  }
  k = h;
  j = h + 1;
  if (j >= param1) {
    h = 1;
  } else {
    if (param3 <= k) {
      h = 1;
    } else {
      if (c < d) {
        h = 1;
      }
    }
  }
  if (h == 0) {
    e = c + a;
    f = e - c;
    c = e;
    a = a - f;
  } else {
    e = d + a;
    f = e - d;
    d = e;
    a = a - f;
  }
  g = c + d;
  if (i + 2 <= param1 + param3) {
    if (a != 0.0) {
      param5[i++] = a;
    }
    while (i + 2 <= param1 + param3) {
      if (h == 0) {
        h = 1;
      } else {
        if (param3 <= k) {
          h = 1;
        } else {
          if (c < d) {
            h = 1;
          }
        }
      }
      if (h == 0) {
        e = c + a;
        f = e - c;
        c = e;
        a = a - f;
      } else {
        e = d + a;
        f = e - d;
        d = e;
        a = a - f;
      }
      g = g + c;
      f = g - c;
      e = g - f;
      g = g - f;
      g = g + e;
      if (a != 0.0) {
        param5[i++] = a;
      }
    }
    if (g != 0.0) {
      param5[i++] = g;
    }
  } else {
    if (a != 0.0) {
      param5[i++] = a;
    }
  }
  return i;
}
