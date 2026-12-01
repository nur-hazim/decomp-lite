 void
get_month(int y, int m, int d, int *month)
{
 int yy;

 if (m < 3) {
  m += 12;
  yy = y - 1;
 } else {
  yy = y;
 }
 *month = (d + 26 * (m + 1) / 10 + yy + yy / 4 - yy / 100 + yy / 400 - 1537) % 12;
 if (*month < 0)
  *month += 12;
}
