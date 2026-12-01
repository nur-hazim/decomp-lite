int FUN_0010112e(int param1, double *param2, int param3, double *param4,
                 double *param5) {
  int i = 0;
  int j = 0;
  int k = 0;
  double a = param2[0];
  double b = param4[0];
  double c;
  double d;
  double e;
  double f;
  double g;
  if (a < b) {
    c = param2[1];
    d = b;
    j = 1;
  } else {
    d = param2[1];
    c = b;
    k = 1;
  }
  e = a + d;
  f = e - d;
  a = a - f;
  g = e;
  if (j < param1 && (k >= param3 || c < d)) {
    e = a + c;
    f = e - c;
    j++;
    c = param2[j];
  } else {
    e = a + d;
    f = e - d;
    k++;
    d = param4[k];
  }
  a = a - f;
  g = e;
  if (i + 2 <= param1 + param3) {
    do {
      if (j < param1 && (k >= param3 || c < d)) {
        e = a + c;
        f = e - c;
        j++;
        c = param2[j];
      } else {
        e = a + d;
        f = e - d;
        k++;
        d = param4[k];
      }
      f = a - f;
      e = e + g;
      g = e - g;
      a = g + f;
      if (f != 0.0) {
        param5[i] = f;
        i++;
      }
      g = e;
      i++;
    } while (i + 1 < param1 + param3);
    if (a != 0.0) {
      param5[i] = a;
      i++;
    }
  } else {
    if (a != 0.0) {
      param5[i] = a;
      i++;
    }
  }
  if (g == 0.0 && i != 0) {
    i--;
  } else {
    param5[i] = g;
    i++;
  }
  return i;
}
