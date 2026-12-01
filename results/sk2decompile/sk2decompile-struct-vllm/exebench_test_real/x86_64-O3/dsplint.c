int FUN_00101100(double *x, double *y, double *dy, double *ddy, int n,
                 double xval, double *yval) {
  static int iold = 1;
  static int i = 1;
  static int i2 = 1;
  int il, ih, im, i3;
  double dx, dx1, dx2, yv;
  if (i2 == n) {
    if (xval < x[i - 1]) {
      il = 2;
      ih = i;
      i = il;
      i2 = i - 1;
      if (xval < x[i2 - 1]) {
        i2 = 1;
      }
    } else {
      il = i;
      ih = n;
      i = n;
      if (xval >= x[i - 1]) {
        i = n;
        i2 = n;
        if (xval == x[i - 1]) {
          i2 = i - 1;
        }
      }
    }
  } else {
    il = 1;
    ih = n;
    i = 1;
    i2 = n;
    if (xval >= x[i2 - 1]) {
      i = i2;
      if (xval == x[i - 1]) {
        i = i2 - 1;
      }
    }
  }
  while (ih - il > 1) {
    im = (il + ih) / 2;
    if (xval < x[im - 1]) {
      ih = im;
    } else {
      il = im;
    }
  }
  i3 = il;
  dx = x[i3 - 1] - x[il - 1];
  if (dx <= 0.) {
    return 3;
  }
  dx1 = (xval - x[il - 1]) / dx;
  dx2 = (x[i3 - 1] - xval) / dx;
  yv = dx1 * dy[il - 1] + dx2 * dy[i3 - 1] +
       dx * dx * (dx1 * dx1 * ddy[il - 1] - 1. + dx2 * dx2 * ddy[i3 - 1]);
  *yval = yv / 2.;
  return 0;
}
