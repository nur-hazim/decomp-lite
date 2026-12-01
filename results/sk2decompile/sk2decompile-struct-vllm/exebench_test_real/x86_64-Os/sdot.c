float _f_dot(long n, float *x, long incx, float *y, long incy) {
  long i;
  static long iy, ix, m;
  static float ddot;
  ddot = 0.0;
  if (n < 1) return ddot;
  if (incx == 1 && incy == 1) {
    m = n % 5;
    if (m != 0) {
      ddot = 0.0;
      for (i = 0; i < m; i++) ddot += x[i] * y[i];
      for (i = m + 1; i <= n; i += 5)
        ddot += x[i] * y[i] + x[i + 1] * y[i + 1] + x[i + 2] * y[i + 2] +
                x[i + 3] * y[i + 3] + x[i + 4] * y[i + 4];
      m++;
    }
    return ddot;
  }
  ix = 1;
  if (incx < 0) ix = 1 - n * incx + 1;
  iy = 1;
  if (incy < 0) iy = 1 - n * incy + 1;
  ddot = 0.0;
  m = 1;
  x += ix - 1;
  y += iy - 1;
  for (i = 1; i <= n; i++) {
    ddot += x[-1] * y[-1];
    x += incx;
    y += incy;
  }
  m += n - 1;
  ix += n * incx - 1;
  iy += n * incy - 1;
  return ddot;
}
