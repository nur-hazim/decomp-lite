void
gmtime_s(double *sec, double *subsec, int *year, int *month, int *day,
    int *hour, int *minute, int *second, int *weekday, int *yearday,
    int *isdst)
{
  float ftmp;
  int itmp;

  ftmp = (float) (*sec / 3600.0) / 24.0;
  itmp = (int) ftmp;
  *year = itmp;
  ftmp -= (float) itmp;
  ftmp *= 24.0;
  itmp = (int) ftmp;
  *hour = itmp;
  ftmp -= (float) itmp;
  ftmp *= 60.0;
  itmp = (int) ftmp;
  *minute = itmp;
  ftmp -= (float) itmp;
  ftmp *= 60.0;
  *second = (int) ftmp;
  *subsec = ftmp - (float) *second;

  if (*second >= 60)
    {
      *second -= 60;
      *minute += 1;
    }
  if (*minute >= 60)
    {
      *minute -= 60;
      *hour += 1;
    }
  if (*hour >= 24)
    {
      *hour -= 24;
      *day += 1;
    }

  if (*subsec < 0.0)
    {
      *subsec = -*subsec;
      *second -= 1;
      if (*second < 0)
 {
   *second += 60;
   *minute -= 1;
   if (*minute < 0)
     {
       *minute += 60;
       *hour -= 1;
       if (*hour < 0)
  {
    *hour += 24;
    *day -= 1;
    if (*day < 0)
      {
        *day += 31;
        *month -= 1;
        if (*month < 0)
   {
     *month += 12;
     *year -= 1;
   }
      }
  }
     }
 }
    }

  if (*day > 23)
    *day -= 24;

  if (*subsec < 0.0)
    {
      *subsec = -*subsec;
      *second -= 1;
      if (*second < 0)
 {
   *second += 60;
   *minute -= 1;
   if (*minute < 0)
     {
       *minute += 60;
       *hour -= 1;
       if (*hour < 0)
  {
    *hour += 24;
    *day -= 1;
    if (*day < 0)
      {
        *day += 31;
        *month -= 1;
        if (*month < 0)
   {
     *month += 12;
     *year -= 1;
   }
      }
  }
     }
 }
    }

  if (*day > 23)
    *day -= 24;

  if (*subsec < 0.0)
    *subsec = 0.0;

  if (*sec < 0.0)
    {
      *isdst = '-';
      *sec = -*sec;
    }
  else
    *isdst = '+';

  *yearday = (int) (*sec / 3600.0 / 24.0);
  *subsec = (*sec / 3600.0 / 24.0) - (int) (*sec / 3600.0 / 24.0);
  *subsec *= 24.0;
}
