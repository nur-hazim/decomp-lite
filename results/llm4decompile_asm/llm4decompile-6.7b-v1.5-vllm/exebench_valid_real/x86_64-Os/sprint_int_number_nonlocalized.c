int sub_10f9(char *buf, int num, int precision, int flag)
{
 int i, j, k, l, m, n;

 if (precision < 0)
  precision = 0;
 if (precision > 9)
  precision = 9;

 if (num < 0) {
  buf[0] = '-';
  num = -num;
  flag = 1;
 }

 if (flag)
  buf[0] = '+';

 i = 1;
 j = 1000000000;
 k = 10;
 l = 0;
 m = 0;

 while (j) {
  n = num / j;
  if (n || l || j == 1) {
   buf[i] = n + '0';
   i++;
   l = 1;
  }
  if (k == precision)
   m = 1;
  num = num % j;
  j = j / k;
  k--;
 }

 if (!m) {
  buf[i] = '0';
  i++;
 }

 buf[i] = 0;

 return i;
}
