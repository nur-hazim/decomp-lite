int interp_quad(double *x, double *y, double *yprime, int n, double x0, double *y0)
{
  int i, j, k;
  double t, u, x1, x2, x3, x4, x5, xx, y1, y2, y3, y4, y5, yy;
  int flag = 0;

  if (n == 1) {
    *y0 = y[0];
    return 0;
  }

  if (x0 < x[0]) {
    i = 1;
    j = 2;
    if (j > n) {
      j = n;
    }
    k = i - 1;
    if (k < 1) {
      k = 1;
    }
    if (x0 < x[k - 1]) {
      i = 1;
      j = 2;
      if (x0 < x[i - 1]) {
        *y0 = y[i - 1];
        return 1;
      }
    }
  } else if (x0 >= x[n - 1]) {
    i = n - 1;
    j = n;
    if (i > n - 2) {
      i = n - 2;
    }
    k = j + 1;
    if (k > n) {
      k = n;
    }
    if (x0 >= x[k - 1]) {
      i = n - 2;
      j = n - 1;
      if (x0 >= x[j - 1]) {
        *y0 = y[j - 1];
        return 2;
      }
    }
  }

  while (j - i > 1) {
    k = (i + j) / 2;
    if (x0 < x[k - 1]) {
      j = k;
    } else {
      i = k;
      flag = 1;
    }
  }

  if (flag == 0) {
    *y0 = y[i - 1];
    return 3;
  }

  x1 = x[i - 2];
  x2 = x[i - 1];
  x3 = x[i];
  x4 = x[j - 1];
  x5 = x[j];

  if (x4 - x1 <= 0.0) {
    *y0 = y[i - 1];
    return 3;
  }

  t = (x0 - x2) / (x4 - x1);
  u = (x0 - x1) / (x4 - x1);

  xx = x2 + t * (x4 - x2);

  y1 = y[i - 2];
  y2 = y[i - 1];
  y3 = y[i];
  y4 = y[j - 1];
  y5 = y[j];

  yprime[i - 2] = (yprime[i - 2] * (x3 - x1) + yprime[i - 1] * (x2 - x1)) / (x2 - x1);
  yprime[i - 1] = (yprime[i - 1] * (x4 - x2) + yprime[j - 1] * (x3 - x2)) / (x4 - x2);

  yy = ((t * t - 1.0) * (t - 0.5) * yprime[i - 2] + (u * u - 1.0) * (u - 0.5) * yprime[i - 1]) * (x4 - x1) * (x4 - x1) / 6.0 + t * y4 + u * y2;

  *y0 = yy;

  return 0;
}
