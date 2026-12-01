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
 *minute -= 1;
 if (*minute < 0) {
  *minute += 60;
  *hour -= 1;
 }
 *hour -= 12;
 if (*hour < 0)
  *hour += 24;
 if (*hour > 12)
  *hour -= 12;
 if (*hour == 0)
  *hour = 12;
 *minute -= 30;
 if (*minute < 0) {
  *minute += 60;
  *hour -= 1;
 }
 if (*hour < 1) {
  *hour += 12;
  days -= 1;
 }
 *day = days - 354;
 if (*day < 0)
  *day += 365;
 if (*day > 30)
  *day -= 30;
}
