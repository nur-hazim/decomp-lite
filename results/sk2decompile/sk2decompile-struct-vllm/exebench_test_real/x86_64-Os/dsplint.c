int FUN_001010f9(double *x, double *y, double *dy, double *ddy, double xval,
                 int n, double *yval) {
  int status = 0;
  int i;
  int j;
  int k;
  double dx;
  double dx2;
  double a;
  double b;
  double yv;
  static int j2;
  static int i2;
  if (n == 1) {
    status = 1;
  } else {
    i2 = 1;
    if (xval >= x[0]) {
      dx = x[n - 1];
      dx2 = x[n - 1];
      j2 = n;
      i2 = n;
    } else {
      n = 1;
      i2 = n;
      j2 = n;
      status = 1;
    }
    if ((xval >= dx2) && (xval != dx)) {
      status = 2;
    }
  }
  if (status == 0) {
    if (xval < x[i2 - 1]) {
      i2 = n;
      if (i2 < 2) {
        i2 = 2;
      }
      i2--;
      if (xval < x[i2 - 1]) {
        i2 = 1;
      }
      if (xval >= x[i2 - 1]) {
        status = 1;
      }
    } else if (xval >= x[j2 - 1]) {
      i2 = n - 1;
      if (i2 > j2) {
        i2 = j2;
      }
      j2++;
      if (xval >= x[j2 - 1]) {
        j2 = n;
      }
      dx = x[j2 - 1];
      dx2 = x[j2 - 1];
      if ((xval >= dx2) && (xval != dx)) {
        status = 2;
      }
    }
  }
  if (status == 0) {
    i = i2;
    j = j2;
    k = 0;
    while ((j - i) > 1) {
      k = (i + j) / 2;
      if (xval < x[k - 1]) {
        j = k;
      } else {
        i = k;
      }
    }
    dx = x[j - 1] - x[i - 1];
    if (dx <= 0.) {
      status = 3;
    } else {
      a = (xval - x[i - 1]) / dx;
      b = (x[j - 1] - xval) / dx;
      yv = a * ddy[i - 1] + b * ddy[j - 1] +
           dx * dx * ((a * a - 1.) * a * ddy[i - 1] + (b * xval - 1.) * b *
                                                          ddy[j - 1]) /
               6.;
      *yval = yv;
    }
  }
  return status;
}
