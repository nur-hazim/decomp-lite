void FUN_001010f9(long julian, int *year, int *month, int *day) {
  int y, m, d;
  if (julian < 1 || julian > 999999999999999999) {
    *year = 0;
    *month = 0;
    *day = 0;
    return;
  }
  y = (int)((128331 + 4 * julian) / 1461);
  m = (int)(((128331 + 4 * julian) % 1461) / 4 + 1);
  d = (int)((5 * m + 3) / 153);
  if (d > 12) {
    y++;
    d -= 12;
  }
  y -= 4800;
  if (y <= 0) y--;
  *year = y;
  *month = d;
  *day = (int)((5 * m + 3) % 153 / 5) + 1;
}
