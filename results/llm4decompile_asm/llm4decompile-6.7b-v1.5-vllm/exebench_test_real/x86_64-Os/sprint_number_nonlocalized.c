int sub_10f9(double x, char *buf)
{
 int i, j, k, l, m, n, p;

 i = (int)x;
 j = (int)((x - i) * 100000000);
 if (x < 0)
 {
  buf[0] = '-';
  i = -i;
  k = 1;
 }
 else
  k = 0;
 l = 0;
 m = 100000000;
 n = 0;
 while (i || l)
 {
  p = i / m;
  i = i % m;
  if (p || l)
  {
   buf[k] = p + '0';
   k++;
   l = 1;
  }
  m /= 10;
 }
 if (!l)
 {
  buf[k] = '0';
  k++;
 }
 buf[k] = '.';
 k++;
 for (i = 0; i < 9; i++)
 {
  buf[k] = j / m + '0';
  j = j % m;
  m /= 10;
 }
 buf[k + 10] = 0;
 for (i = k + 9; i > 0 && buf[i] == '0'; i--)
  buf[i] = 0;
 if (i == 0)
  k++;
 return k;
}
