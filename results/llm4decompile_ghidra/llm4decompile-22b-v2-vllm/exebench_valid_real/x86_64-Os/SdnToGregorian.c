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

 z = judate;
 l = z + 68569;
 n = 4 * l / 1461;
 l = l % 1461;
 i = 45 * l / 153;
 day_of_year = l % 153;
 j = (1461 * n) / 4 + i;
 k = day_of_year / 5;
 day_of_month = day_of_year % 5 + 1;
 day_of_week = (j + 1) % 7;

 if (day_of_month < 10)
  day_of_month += 3;
 else {
  day_of_month -= 9;
  k++;
 }

 if (k > 12) {
  k -= 12;
  j++;
 }

 *year = j - 4716;
 *month = k;
 *day = day_of_month;
}
