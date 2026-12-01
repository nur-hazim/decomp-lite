void
gmtime_r(const double *timep, struct tm *tm)
{
 int day;
 int year;


 day = (int)(*timep / 86400.0);


 year = day / 365;

 if ((year + 3) / 4 < 0) {
  day -= (year + 3) / 4;
  year = (year * 4) - 1;
 }

 year += 1970;
 day -= (year - 1970) * 365 + ((year - 1968) / 4);

 if (day < 0) {
  year -= 1;
  day += 365;
 }


 tm->tm_year = year - 1900;


 tm->tm_yday = day;


 day = (day + 6) % 7;
 tm->tm_wday = day + 1;


 tm->tm_hour = (int)(*timep * 24.0) % 24;


 tm->tm_min = (int)(*timep * 1440.0) % 60;


 tm->tm_sec = (int)(*timep * 86400.0) % 60;


 tm->tm_isdst = 0;
}
