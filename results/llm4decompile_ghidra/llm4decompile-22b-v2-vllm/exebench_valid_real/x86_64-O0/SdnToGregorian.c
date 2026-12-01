void FUN_001010f9(long long l1, int *year, int *month, int *day)
{
 int y, m, d;

 if (l1 > 0 && l1 < 32141) {
  l1 += 32044;
  y = (int) (l1 / 1461) * 100;
  l1 = l1 % 1461;
  m = (int) ((l1 / 365) * 4 + 3) / 1461;
  m += y;
  l1 = l1 % 365 * 4 + 3;
  d = (int) (l1 / 1461) * 5 + 1;
  d += m;
  m = (int) (d / 153);
  d = d % 153;
  if (m > 9) {
   m += 1;
   d -= 153;
  }
  m += 3;
  d += 1;
  y = m / 12;
  m = m % 12;
  d = (int) (d / 5) + 1;
  y += 1980;
  *year = y;
  *month = m;
  *day = d;
 } else {
  *year = 0;
  *month = 0;
  *day = 0;
 }
}
