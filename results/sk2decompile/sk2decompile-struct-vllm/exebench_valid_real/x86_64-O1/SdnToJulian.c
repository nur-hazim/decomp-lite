void FUN_001010f9(long a1, int *year, int *month, int *day) {
  int y, m, d;
  if (a1 < 1) {
    y = 0;
    m = 0;
    d = 0;
  } else {
    int j = (int)(a1 * 4 + 128331);
    y = j / 1461;
    if (y > 4712) {
      y = 0;
      m = 0;
      d = 0;
    } else {
      j = j % 1461;
      d = (j + 3) / 4;
      d = (d * 5 + 2) / 153;
      m = d / 12;
      d = d % 12 + 1;
      y = y - 4800 + m;
      if (m >= 10) {
        y++;
        m = m - 10;
      }
    }
  }
  *year = y;
  *month = m;
  *day = d;
}
