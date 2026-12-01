void sub_10f9(double *x, double *y, int *i, double *d, char *s, int *j, double *e)
{
  float f;
  f = *x / 1000.0 / 3600.0;
  if (f > 1.0)
    f -= 1.0;
  if (f > 0.9999) {
    *d = f - 1.0;
    *i += 1;
  } else {
    *i = (int)f;
    *d = f - *i + 0.00005;
  }
  if (*i >= 24)
    *i -= 24;
  if (*y < 0.0) {
    *s = '-';
    *y = -*y;
  } else {
    *s = '+';
  }
  *j = (int)(*y / 1000.0);
  *e = (*y / 1000.0 - *j) * 60.0;
}
