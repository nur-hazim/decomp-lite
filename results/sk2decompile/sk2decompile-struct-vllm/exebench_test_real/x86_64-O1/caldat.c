void FUN_001010f9(long jd, int *month, int *day, int *year) {
  long a, b, c, d;
  int e;
  if (jd >= 2299161) {
    a = jd - 1867216;
    a = a - 2440588;
    a = a / 36524.25;
    a = 36525 * a + 6790;
    a = jd - a;
    a = a + 1;
    b = a / 30.6001;
    c = a / 365.25;
    d = c / 30.6001;
    e = c + 1;
    c = c + 32044;
    c = c / 1461;
    c = c * 3 + 3;
    d = d * 3 + 3;
    d = d / 4;
    e = e * 3 / 4 - 12;
    e = e - 1;
    if (e > 11) e = e - 12;
    e = e + 1;
    *day = a - (c + d);
    *month = e;
    *year = c - 4715;
    if (*month > 2) *year = *year - 1;
    if (*year < 1) *year = *year - 1;
  } else {
    if (jd < 0) {
      a = jd / 36525;
      jd = jd + 36525 * a;
    }
    a = jd / 36525;
    a = a * 36525 + 36525 / 2;
    a = (jd - a) / 36525;
    a = a * 365 + 365 / 2;
    a = (jd - a) / 365;
    a = a + 1;
    e = a - 1;
    if (e > 11) e = e - 12;
    e = e + 1;
    *day = jd - (365 * a + 30);
    *month = e;
    *year = a - 4713;
    if (*month > 2) *year = *year - 1;
    if (*year < 1) *year = *year - 1;
  }
}
