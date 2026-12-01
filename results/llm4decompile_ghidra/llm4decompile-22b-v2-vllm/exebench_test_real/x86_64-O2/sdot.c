float dot(long n, float x[], float y[], long incx, long incy)
{

  long i, ix, iy;
  float stemp;


  stemp = 0.0;
  if (n <= 0) {
    return stemp;
  }
  if (incx == 1 && incy == 1) {
    goto L20;
  }




  ix = 1;
  iy = 1;
  if (incx < 0) {
    ix = (-n + 1) * incx + 1;
  }
  if (incy < 0) {
    iy = (-n + 1) * incy + 1;
  }
  for (i = 1; i <= n; ++i) {
    stemp += x[(ix)-1] * y[(iy)-1];
    ix += incx;
    iy += incy;

  }
  return stemp;






L20:
  stemp = 0.0;
  for (i = 1; i <= n; ++i) {
    stemp += x[(i)-1] * y[(i)-1];

  }
  return stemp;

}
