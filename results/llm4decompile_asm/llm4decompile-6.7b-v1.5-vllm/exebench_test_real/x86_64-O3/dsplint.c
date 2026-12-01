int lagrange_interpolation(double *x, double *y, double *dy, int n, double xx, double *yy)
{
  int i, j, k, l, m;
  double d, f, g, h, s;

  if (n == nold) {
    if (xx < x[0]) {
      i = 2;
      j = 1;
    } else if (xx > x[nold-1]) {
      i = nold-1;
      j = nold-2;
    } else {
      i = nold;
      j = nold;
      while (xx < x[i-1]) i--;
      while (xx > x[i]) i++;
      j = i-1;
    }
  } else {
    i = n;
    j = 1;
    nold = n;
    first = 1;
  }
  if (xx < x[i-1]) {
    k = 1;
    l = 0;
  } else if (xx > x[j]) {
    k = 0;
    l = 1;
  } else {
    k = 1;
    l = 1;
    while (xx < x[(i+j)/2]) {
      i = (i+j)/2;
      l = 0;
    }
    while (xx > x[(i+j)/2]) {
      j = (i+j)/2;
      k = 0;
    }
  }
  if (l) {
    m = i;
    i = j;
    j = m;
  }
  if (k) {
    m = i;
    i = j;
    j = m;
  }
  d = x[i] - x[j];
  if (d <= 0.0) return 1;
  f = (x[i] - xx) / d;
  g = (xx - x[j]) / d;
  h = d*d;
  s = f*f*(f*dy[j] + g*dy[i]) + g*g*(f*y[j] + g*y[i]);
  *yy = s / 6.0;
  return 0;
}
