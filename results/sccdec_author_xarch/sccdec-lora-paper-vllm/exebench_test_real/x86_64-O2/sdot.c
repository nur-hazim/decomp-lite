 float
sdot(long n, float *sx, long incx, float *sy, long incy)
{
  long i, m, ix, iy;
  float stemp;

  stemp = 0.0;
  if (n <= 0)
    return stemp;
  if (incx == 1 && incy == 1)
    goto L20;





  ix = 1;
  iy = 1;
  if (incx < 0)
    ix = (-n+1) * incx + 1;
  if (incy < 0)
    iy = (-n+1) * incy + 1;
  for (i = 1; i <= n; i++) {
    stemp += sx[ix] * sy[iy];
    ix += incx;
    iy += incy;
  }
  return stemp;

 L20:
  m = n % 5;
  if (m == 0)
    goto L40;
  for (i = 1; i <= m; i++) {
    stemp += sx[i] * sy[i];
  }
  if (n < 5)
    return stemp;
 L40:
  for (i = m+1; i <= n; i += 5) {
    stemp += sx[i] * sy[i] + sx[i+1] * sy[i+1] + sx[i+2] * sy[i+2] +
      sx[i+3] * sy[i+3] + sx[i+4] * sy[i+4];
  }
  return stemp;
}
