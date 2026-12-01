int lagrange_interpolation(double *x, double *y, double *dy, int n, double xx, double *yy)
{
  int i, j, k, l;
  double d, f, g, h, s, t;

  if (n == nold) {
    if (xx < x[0]) {
      i = 1;
      j = 2;
    } else if (xx > x[nold-1]) {
      i = nold-2;
      j = nold-1;
    } else {
      i = nold-1;
      j = nold;
      while (xx < x[i]) i--;
      while (xx > x[j]) j++;
    }
  } else {
    nold = n;
    i = 1;
    j = n;
    if (xx < x[0]) {
      i = 0;
      j = 1;
    } else if (xx > x[n-1]) {
      i = n-2;
      j = n-1;
    } else {
      while (xx < x[i]) i--;
      while (xx > x[j]) j++;
    }
  }

  d = x[j] - x[i];
  if (d <= 0.0) return 0;
  f = (x[j] - xx) / d;
  g = (xx - x[i]) / d;
  h = d * d;
  *yy = (f * f * (f - 1) * dy[i] + g * g * (g - 1) * dy[j]) * h / 6.0 + f * y[i] + g * y[j];
  return 1;
}
