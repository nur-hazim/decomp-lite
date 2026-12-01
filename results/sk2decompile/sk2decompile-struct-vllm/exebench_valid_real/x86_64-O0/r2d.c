void _ds2tp(double *ra, double *dec, int *ih, double *im, char *is, int *id,
            double *sec) {
  int i;
  float f360 = 360.0;
  float f15 = 15.0;
  float f;
  f = (*ra / f360) / f15;
  i = (int)f;
  while (i > 15) {
    i = i - 15;
  }
  *ih = i;
  *im = (f - (float)i) * f15;
  *im = *im + 0.5;
  if (*im >= f15) {
    *im = *im - f15;
    *ih = *ih + 1;
  }
  if (*ih >= 24) {
    *ih = *ih - 24;
  }
  if (*dec < 0) {
    *is = '-';
    *dec = -(*dec);
  } else {
    *is = '+';
  }
  f = *dec / f360;
  *id = (int)f;
  *sec = (f - (float)(*id)) * f360;
  return;
}
