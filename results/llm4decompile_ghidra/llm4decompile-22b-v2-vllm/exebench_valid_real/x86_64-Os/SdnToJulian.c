void
jd_to_date (long judate, int *year, int *month, int *day)
{
  int z, l, n, i, j, k, dayofyear;
  int dayofmonth;

  judate += 2400001;

  if ((judate > 0L) && (judate < 321407361L)) {
    z = judate;
    l = z + 68569;
    n = 4 * l / 1461;
    l = l % 1461;
    i = 45 * l / 153;
    dayofyear = l % 153;
    j = 153 * i + 3;
    i = (j + 2) / 5;
    dayofmonth = dayofyear % 25;
    k = i / 30;
    *day = dayofmonth + 1;
    *month = k + 1;
    if (j > 348) {
      n++;
      j -= 348;
    }
    *year = n - 4716;
    if (*year <= 0) {
      *year--;
    }
  } else {
    *year = 0;
    *month = 0;
    *day = 0;
  }
}
