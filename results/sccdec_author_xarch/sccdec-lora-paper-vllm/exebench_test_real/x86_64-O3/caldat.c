 void
get_time(long jd, int *hour, int *minute, int *second)
{
 long days, secs;

 if (jd >= 2299161L) {
  days = jd + 32044;
  secs = (days - 1) * 24 * 60 * 60;
  secs += (days + 3) / 1461 * 24 * 60 * 60 / 4;
 } else
  secs = jd * 24 * 60 * 60;
 *second = (secs % 60);
 secs /= 60;
 *minute = (secs % 60);
 secs /= 60;
 *hour = (secs % 24);
 days = (secs / 24) + 1;
 if (*hour > 12)
  *hour -= 12;
 if (*hour < 1)
  *hour += 12;
 *minute -= 1;
 if (*minute < 0) {
  *hour -= 1;
  *minute += 60;
 }
 *second -= 1;
 if (*second < 0) {
  *minute -= 1;
  *second += 60;
 }
 if (*minute < 10)
  *minute += 10;
 if (*hour < 10)
  *hour += 10;
 if (*minute >= 100)
  *minute -= 100;
 if (*hour >= 100)
  *hour -= 100;
 if (*hour > 12)
  *hour -= 12;
 if (*hour < 1)
  *hour += 12;
}
