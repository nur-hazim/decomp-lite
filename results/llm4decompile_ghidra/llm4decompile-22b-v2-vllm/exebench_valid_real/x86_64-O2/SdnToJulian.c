void
jd_to_date (long judate, int *year, int *month, int *day)
{
  int z, l, n, i, j, k, dayofyear;
  int dayofmonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

  if (judate > 0 && judate < 214535680000000L) {
    z = judate + 2400001;
    l = z + 68569;
    n = 4 * l / 1461;
    l = l % 1461;
    if (l % 4 == 0) {
      l++;
    }
    i = 4 * l / 1461;
    l = l % 1461;
    dayofyear = l * 4 / 5 + 365 * (i - 1);
    j = (dayofyear + 1) * 8 / 2447;
    dayofyear -= 23 * j / 8;
    k = dayofyear / 30;
    *day = dayofyear % 30 + 1;
    if (dayofyear / 30 < 10) {
      *month = k + 3;
    } else {
      *month = k - 9;
      i++;
    }
    *year = i - 4716;
    if (*year <= 0) {
      *year--;
    }
    if (*month > 2) {
      dayofmonth[1] = 29;
    }
  } else {
    *year = 0;
    *month = 0;
    *day = 0;
  }
}
