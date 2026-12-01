float _d_dot(int n, float *x, int incx, float *y, int incy) {
  int ix, iy, i;
  float ddot = 0.0;
  if (n < 1) {
    ddot = 0.0;
    return ddot;
  }
  if (incx == 1 && incy == 1) {
    for (ix = 0; ix < n; ix++) {
      ddot += x[ix] * y[ix];
    }
  } else {
    ix = 1;
    iy = 1;
    if (incx < 0) {
      ix = (1 - n) * incx + 1;
    }
    if (incy < 0) {
      iy = (1 - n) * incy + 1;
    }
    if (incx == 1 && incy == 1) {
      for (i = 0; i < n; i++) {
        ddot += x[i] * y[i];
      }
    } else {
      for (i = 0; i < n; i++) {
        ddot += x[ix - 1] * y[iy - 1];
        ix += incx;
        iy += incy;
      }
    }
  }
  return ddot;
}
