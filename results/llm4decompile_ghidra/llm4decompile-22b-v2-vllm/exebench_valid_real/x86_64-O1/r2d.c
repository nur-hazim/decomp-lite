void
gmtime_r(const double *timep, struct tm *tm)
{
 int day;
 int year;
 int nl_date;
 int nl_leap;
 int month;
 int hour;
 int minute;
 int second;
 int frac;
 int day_of_year;
 int day_of_month;
 int day_of_week;


 day = (int)*timep / (24 * 60 * 60);


 year = day / 365;

 if ((year * 365) > day)
  year--;

 day -= (year * 365);







 day_of_year = day;
 year += 1970;







 if (day_of_year >= 58) {

  day_of_year -= 59;
  year += 1;
 }







 day_of_week = (day + 4) % 7;







 nl_date = (year / 100) * 100;

 if (year < nl_date)
  nl_leap = (year - 1) / 4;
 else
  nl_leap = -((nl_date - 1) / 4);

 day_of_year -= nl_leap;







 if (day_of_year < 0) {

  day_of_year += 365;
  year--;
 }







 day = (year - 1970) * 365 + nl_leap + day_of_year;







 if (day_of_year >= 59)
  day_of_year -= 59;







 month = (day_of_year * 100) / 3057;

 day_of_month = day_of_year - (month * 3057) / 100;

 if (day_of_month >= 100) {

  day_of_month -= 100;
  month++;
 }







 if (month > 12) {

  month -= 12;
  year++;
 }







 if (month <= 2) {

  month += 12;
  year--;
 }







 tm->tm_sec = second;
 tm->tm_min = minute;
 tm->tm_hour = hour;
 tm->tm_mday = day_of_month + 1;
 tm->tm_mon = month - 1;
 tm->tm_year = year - 1900;
 tm->tm_wday = day_of_week;
 tm->tm_yday = day_of_year;







 if (day_of_week == 0)
  day_of_week = 7;

 tm->tm_isdst = 0;







 frac = (int)((*timep - (int)*timep) * 1000000.0);

 if (frac < 0)
  frac = -frac;

 tm->tm_gmtoff = 0;
 tm->tm_zone = 0;
}
