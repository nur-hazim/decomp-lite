void _d_dot(long n, float *sx, long incx, float *sy, long incy) {
  static long i, j, sx_i, modn;
  static float stemp;
  stemp = 0.0;
  if (n <= 0) {
    goto L100;
  }
  if (incx == 1 && incy == 1) {
    goto L20;
  }
  j = 1;
  sx_i = 1;
  if (incx < 0) {
    sx_i = (-n + 1) * incx + 1;
  }
  if (incy < 0) {
    j = (-n + 1) * incy + 1;
  }
  for (i = 1; i <= n; i++) {
    stemp += sx[sx_i - 1] * sy[j - 1];
    sx_i += incx;
    j += incy;
  }
  goto L100;
L20:
  modn = n % 5;
  if (modn == 0) {
    goto L40;
  }
  for (i = 0; i < modn; i++) {
    stemp += sx[i] * sy[i];
  }
  if (n < 5) {
    goto L100;
  }
  sx_i = modn + 1;
  for (i = sx_i; i <= n; i += 5) {
    stemp += sx[i - 1] * sy[i - 1] + sx[i] * sy[i] + sx[i + 1] * sy[i + 1] +
             sx[i + 2] * sy[i + 2] + sx[i + 3] * sy[i + 3];
  }
L40:
L100:
  _return_val_d_dot = stemp;
}
