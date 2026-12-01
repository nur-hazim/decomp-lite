void
jd_to_date(long judate, int *year, int *month, int *day)
{
 int z, l, n, i, j, k, day_of_year;
 int day_of_month, day_of_week;

 if (judate > 2147483647L) {
  *year = 0;
  *month = 0;
  *day = 0;
  return;
 }

 z = judate + 2400001L;
 l = z + 68569;
 n = 4 * l / 1461;
 l = l % 1461;

 if (l >= 36525) {
  i = 4 * l / 1461;
  l = l % 1461;
 } else {
  i = 0;
 }

 day_of_year = l;

 k = (4 * day_of_year + 3) / 1461;
 day_of_year = day_of_year % 1461;

 l = (4 * day_of_year + 3) / 1461;
 day_of_year = day_of_year % 1461;

 j = 45 * day_of_year / 1461;
 day_of_month = day_of_year % 1461;

 day_of_week = (2 * (3 * n + 2) + 2 * i + j + 1) % 7;

 if (j < 186) {
  i = (j + 1) / 31;
  day_of_month = (j + 1) % 31;
 } else {
  i = (j + 1) / 30;
  day_of_month = (j + 1) % 30;
 }

 if (day_of_month == 0) {
  day_of_month = 31;
 }

 if (i < 10) {
  month = i + 3;
 } else {
  month = i - 9;
  ++n;
 }

 if (n % 100 != 0 || n % 400 == 0) {
  year = n - 4716;
 } else {
  year = n - 4715;
 }

 *year = year;
 *month = month;
 *day = day_of_month;
}
