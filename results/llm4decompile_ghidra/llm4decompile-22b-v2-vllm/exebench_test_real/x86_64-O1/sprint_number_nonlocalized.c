int
dtoa(double n, char *buf)
{
 int i, d, m, m1;
 int decpt, j, k;







 int flag = 0;

 if (n < 0) {
  flag = 1;
  buf[0] = '-';
  n = -n;
 }







 m = n;
 n -= m;







 i = 0;
 if (m == 0)
  buf[i++] = '0';
 else {
  d = 1000000000;
  j = 10;
  while (j > 0) {
   k = m / d;
   if (k || flag) {
    buf[i++] = '0' + k;
    flag = 1;
   }
   m %= d;
   d /= 10;
   j--;
  }
 }







 if (!flag)
  buf[i++] = '0';







 decpt = i;







 n *= 1000000000.0;
 m = n;







 if (m > 0) {
  buf[i++] = '.';
  m1 = 100000000;
  j = 10;
  while (j > 0) {
   k = m / m1;
   buf[i++] = '0' + k;
   m %= m1;
   m1 /= 10;
   j--;
  }
 }







 buf[i] = '\0';







 while (i > 0 && buf[i - 1] == '0')
  buf[--i] = '\0';

 return (i);
}
