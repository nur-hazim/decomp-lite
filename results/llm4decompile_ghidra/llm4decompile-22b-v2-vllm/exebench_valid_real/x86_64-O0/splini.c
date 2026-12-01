void
FUN_0010116e (double *x, double *y, double *w, int n, double x0, double *y0)
{
  int i = 0;
  int j;
  double result = 0.0;
  double delta;
  double h;
  double p;
  double q;
  double t;
  double x1;
  double x2;
  double y1;
  double y2;

  j = 1;
  while (x[i] < x0 && j < n)
    {
      if (j < n - 1 && x[j] <= x0)
        {
          j++;
        }
      else
        {
          x1 = x[i];
          x2 = x[j];
          y1 = y[i];
          y2 = y[j];
          if (x0 == x1)
            {
              result = y1;
              break;
            }
          if (x0 == x2)
            {
              result = y2;
              break;
            }
          delta = x2 - x1;
          p = (x2 - x0) / delta;
          q = (x0 - x1) / delta;
          t = p * p;
          h = q * q;
          result +=
            (y1 * (1.0 - t) / 6.0 + y2 * t / 6.0 + (y1 * (t - h) / 2.0 +
                                                   y2 * (h - t) /
                                                   2.0) * delta * delta /
              3.0) * delta;
          i = j;
          j++;
        }
    }
  *y0 = result;
}
