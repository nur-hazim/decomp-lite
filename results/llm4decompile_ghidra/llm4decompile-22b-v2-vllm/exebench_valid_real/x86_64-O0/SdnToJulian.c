void
jd_to_date (long judate, int *year, int *month, int *day)
{
  long l, n, i, j, k, day_of_year;

  if (judate > 0 && judate < 2145356800L && judate > -2145356800L) {
    l = judate + 68569;
    n = 4 * l / 1461;
    if (n < -2147483648L || n > 2147483647L) {
      *year = 0;
      *month = 0;
      *day = 0;
      return;
    }
    l = l - (1461 * n / 4);
    day_of_year = 4 * l / 1461;
    l = l - (1461 * day_of_year / 4);
    day_of_year *= 1461;
    day_of_year += 365 * (l / 365);
    l %= 365;
    if (l >= 31 && ((l % 4) || (l % 100 == 0 && l % 400)))
      l++;
    day_of_year += l;
    i = 4800 + (day_of_year / 36524);
    day_of_year %= 36524;

    if (day_of_year >= 1461) {
      day_of_year -= 1;
      i += day_of_year / 36524;
      day_of_year %= 36524;
    }

    j = day_of_year / 1461;
    day_of_year %= 1461;
    k = day_of_year / 365;
    day_of_year %= 365;

    *year = i - 4800 + j / 10;
    j %= 10;

    if (k > 9) {
      *year += 1;
      k -= 10;
    }
    *month = k + 1;
    *day = day_of_year + 1;
  }
  else {
    *year = 0;
    *month = 0;
    *day = 0;
  }
}
