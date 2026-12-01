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
 *month = (yy + yy / 4 - yy / 100 + yy / 400 + (13 * m + 2) / 5 + d - 1) % 12 + 1;
}
