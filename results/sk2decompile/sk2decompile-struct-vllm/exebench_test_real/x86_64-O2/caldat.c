void FUN_00101100(long p_3, int *month, int *day, int *year) {
  long jd, jd_1, j, n400;
  if (p_3 >= 2299161L) {
    jd = p_3 - 1867216L;
    jd = jd - 2415020L;
    jd = jd / 36524L;
    jd = jd + 1;
    jd = p_3 + jd - (jd * 36525L) / 36524L;
  } else if (p_3 < 0L) {
    jd = p_3 + 36525L * ((p_3 < 0L) - (p_3 >> 63));
  } else {
    jd = p_3;
  }
  jd_1 = jd + 1524;
  j = (jd - 2438346L) / 36524L;
  j = j * 365 + j / 400;
  n400 = (jd_1 - j) / 3060;
  *day = jd_1 - j - n400 * 3060;
  *month = n400 - 1;
  *year = j - 4715;
  if (*month > 12) {
    *month -= 12;
  }
  if (*year > 0) {
    *year -= 1;
  }
}
