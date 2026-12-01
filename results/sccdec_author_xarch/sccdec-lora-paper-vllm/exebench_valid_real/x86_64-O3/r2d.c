 void
get_time(double *t, double *dt, int *hour, double *minute, char *sign, int *minute_int, double *minute_frac)
{
  float fhour, fminute;

  fhour = *t / 3600.0 / 12.0;
  if (fhour > 12.0)
    fhour -= 12.0;
  if (fhour > 11.0)
    fhour -= 12.0;
  *hour = (int) fhour;
  fminute = fhour - *hour;
  *minute = fminute * 60.0 + 0.5;
  if (*minute >= 60.0) {
    *minute -= 60.0;
    (*hour)++;
  }
  if (*hour >= 24)
    *hour -= 24;
  if (*dt < 0.0) {
    *sign = '-';
    *dt = -*dt;
  } else
    *sign = '+';
  fminute = *dt / 3600.0;
  *minute_int = (int) fminute;
  *minute_frac = (fminute - *minute_int) * 60.0;
}
