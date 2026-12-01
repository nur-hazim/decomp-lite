int interp_quad(double *x, double *y, double *yprime, int n, double x0, double *y0)
{
  int i,j,k;
  double t,u,v,w,d,x1,x2,y1,y2,y1p,y2p;

  if (n == 1) {
    *y0 = y[0];
    return 0;
  }

  if (x0 < x[0]) {
    i = 1;
    j = 1;
  } else if (x0 >= x[n-1]) {
    i = n-1;
    j = n;
  } else {
    i = 1;
    j = n;
  }

  if (x0 == x[i-1]) {
    *y0 = y[i-1];
    return 0;
  }

  if (x0 == x[j-1]) {
    *y0 = y[j-1];
    return 0;
  }

  if (x0 < x[0]) {
    *y0 = y[0];
    return 1;
  }

  if (x0 > x[n-1]) {
    *y0 = y[n-1];
    return 2;
  }

  while (j-i > 1) {
    k = (i+j)/2;
    if (x0 < x[k-1]) {
      j = k;
    } else {
      i = k;
    }
  }

  x1 = x[i-1];
  x2 = x[j-1];
  y1 = y[i-1];
  y2 = y[j-1];
  y1p = yprime[i-1];
  y2p = yprime[j-1];

  d = x2-x1;
  if (d == 0.0) {
    *y0 = y1;
    return 3;
  }

  t = (x0-x1)/d;
  u = t*t;
  v = t*t-1.0;
  w = 1.0-t;

  *y0 = w*y1 + t*y2 + d*d*(w*y1p*v + t*y2p*u)/6.0;

  return 0;
}
