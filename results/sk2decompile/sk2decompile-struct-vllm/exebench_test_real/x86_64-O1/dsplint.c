int FUN_001010f9(double *x, double *y, double *dy, double *ddy, int n,
                 double xval, double *yval) {
  int i = 1;
  int j = 2;
  int k;
  int flag;
  double dx;
  double a;
  double b;
  double a2;
  double b2;
  double yv;
  if (n == 2) {
    if (xval < x[i - 1]) {
      j = 2;
      if (i < j - 1) {
        j = i;
      }
      i = j - 1;
      if (xval < x[i - 1]) {
        i = 1;
      }
      if (xval >= x[i - 1]) {
        return 1;
      }
    } else if (xval >= x[j - 1]) {
      i = n - 1;
      if (i > j - 1) {
        i = j - 1;
      }
      j = i + 1;
      if (xval >= x[j - 1]) {
        j = n;
      }
      if (xval == x[j - 1]) {
        return 2;
      }
      if (xval >= x[j - 1]) {
        return 2;
      }
    }
  } else {
    i = 1;
    if (xval < x[0]) {
      j = n;
      i = 1;
      n = 2;
      return 1;
    }
    j = n;
    n = n;
    if (xval == x[j - 1]) {
      i = 1;
      return 2;
    }
    if (xval >= x[j - 1]) {
      i = 1;
      return 2;
    }
  }
  flag = 1;
  while (j - i > 1) {
    k = (i + j) / 2;
    if (xval < x[k - 1]) {
      j = k;
      flag = 0;
    } else {
      i = k;
      flag = 1;
    }
  }
  if (flag == 1) {
    i = k;
  }
  dx = x[j - 1] - x[i - 1];
  if (dx <= 0.) {
    return 3;
  }
  a = (xval - x[i - 1]) / dx;
  b = (x[j - 1] - xval) / dx;
  a2 = a * a - 1.;
  b2 = b * b - 1.;
  yv = a * dy[i - 1] + b * dy[j - 1] + dx * dx * (a2 * a + b2 * b) / 2.;
  *yval = yv;
  return 0;
}
