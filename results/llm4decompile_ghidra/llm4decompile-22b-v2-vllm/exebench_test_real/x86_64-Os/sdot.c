float sdot(long n, float *sx, long incx, float *sy, long incy)
{
  float stemp;
  long i, m, ix, iy;

  stemp = 0.0;
  if(n <= 0) return stemp;
  if(incx == 1 && incy == 1) goto S20;




  ix = 1;
  iy = 1;
  if(incx < 0) ix = (-n+1)*incx+1;
  if(incy < 0) iy = (-n+1)*incy+1;
  for(i=1; i <= n; i++)
    {
      stemp += sx[(ix)-1]*sy[(iy)-1];
      ix += incx;
      iy += incy;
    }
  return stemp;




 S20:
  m = n % 5;
  if(m > 0)
    {
      for(i=1; i <= m; i++)
 stemp += sx[(i)-1]*sy[(i)-1];
      if(n < 5) return stemp;
    }
  for(i=m+1; i <= n; i += 5)
    stemp += sx[(i)-1]*sy[(i)-1]+sx[(i+1)-1]*sy[(i+1)-1]+sx[(i+2)-1]*sy[(i+2)-1]+
      sx[(i+3)-1]*sy[(i+3)-1]+sx[(i+4)-1]*sy[(i+4)-1];
  return stemp;
}
