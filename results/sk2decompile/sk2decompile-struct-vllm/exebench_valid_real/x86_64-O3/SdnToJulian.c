void FUN_00101100(long jd, int *year, int *month, int *day) {
  int a, b, c;
  if (jd < 1 || jd > 999999999) {
    *year = 0;
    *month = 0;
    *day = 0;
    return;
  }
  a = (int)(128331 + 4 * jd) / 1461;
  b = (int)(128331 + 4 * jd) % 1461;
  b = (b * 5 + 2) / 153;
  c = (b + 2) / 12;
  b = b + 1 - 12 * c;
  a = a - 4800 + c;
  if (a <= 0) a--;
  *year = a;
  *month = b;
  *day = c + 1;
}
