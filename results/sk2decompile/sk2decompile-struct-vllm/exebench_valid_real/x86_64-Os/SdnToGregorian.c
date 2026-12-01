void FUN_001010f9(long a1, int *year, int *month, int *day) {
  int y, d, m, n;
  if (a1 == 0) {
    y = 0;
    d = 0;
    m = 0;
  } else {
    a1 = a1 * 4 + 128179;
    n = a1 % 146097;
    a1 = a1 / 146097;
    y = a1 * 100 + n / 1461;
    n = n % 1461;
    n = (n + 3) / 4;
    m = n / 153 + 3;
    n = n % 153;
    d = n / 5 + 1;
    if (m > 1529) {
      y++;
      m = m - 12;
    }
    y = y - 4800;
    if (y <= 0) y--;
  }
  *year = y;
  *month = m;
  *day = d;
}
