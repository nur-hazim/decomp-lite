float _f77_sdot_(long *n, float *sx, long *incx, float *sy, long *incy) {
  long i, m, mp1, ix, iy;
  float ddot = 0.0;
  float dtemp = 0.0;
  float *px, *py;
  mp1 = 1;
  iy = 1;
  if (incx == 1 && incy == 1) {
    for (i = 0; i < n; i += 5) {
      dtemp += sx[i] * sy[i];
      mp1 = i + 1;
    }
    for (i = mp1; i <= n; i += 5) {
      dtemp += sx[i - 1] * sy[i - 1];
      dtemp += sx[i] * sy[i];
      dtemp += sx[i + 1] * sy[i + 1];
      dtemp += sx[i + 2] * sy[i + 2];
      dtemp += sx[i + 3] * sy[i + 3];
      mp1 = i + 5;
    }
    ddot = dtemp;
  } else {
    if (incx < 0) mp1 = (-n + 1) * incx + 1;
    if (incy < 0) iy = (-n + 1) * incy + 1;
    px = sx + mp1 - 1;
    py = sy + iy - 1;
    for (i = 0; i < n; i++) {
      ddot += (*px) * (*py);
      px += incx;
      py += incy;
    }
  }
  return ddot;
}
