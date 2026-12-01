void _ds2tp(double *ra, double *dec, int *ihmsf, double *dmsf, char *sign,
            int *idmsf, double *fsec) {
  float f;
  float f1;
  f = (float)(*ra / 360.0 / 24.0);
  while (f > 24.0) {
    f -= 24.0;
  }
  *ihmsf = (int)f;
  f1 = f - (float)(*ihmsf);
  *dmsf = 180.0 / 24.0 + f1 * (180.0 / 24.0);
  if (*dmsf >= 180.0 / 24.0) {
    *dmsf -= 180.0 / 24.0;
    (*ihmsf)++;
  }
  if (*ihmsf >= 24) {
    *ihmsf -= 24;
  }
  if (*dec < 0.0) {
    *sign = '-';
    *dec = -(*dec);
  } else {
    *sign = '+';
  }
  f = (float)(*dec / 360.0);
  *idmsf = (int)f;
  f1 = f - (float)(*idmsf);
  *fsec = f1 * 360.0;
  return;
}
