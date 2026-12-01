int
dtostre(double d, char *s)
{
 int i, j, k, l;
 int decpt;
 int digit;
 int m, m1;
 int n;
 int flag;







 i = 0;
 j = 0;
 if (d < 0) {
  s[i++] = '-';
  j++;
 }
 flag = 0;
 k = 1000000000;
 m1 = 10;
 m = d;
 l = m;
 if (l < 0)
  l = -l;
 n = k;
 while (m1 > 0) {
  m1--;
  decpt = l / n;
  l = l % n;
  if (decpt || flag) {
   s[i++] = '0' + decpt;
   flag = 1;
   j++;
  }
  n = n / 10;
 }
 if (!flag)
  s[i++] = '0';
 s[i++] = '.';
 l = ((d - m) * 1000000000);
 if (l < 0)
  l = -l;
 if (l == 0) {
  s[i++] = '0';
 } else {
  m1 = 9;
  n = 100000000;
  while (m1 > 0) {
   m1--;
   decpt = l / n;
   l = l % n;
   s[i++] = '0' + decpt;
   n = n / 10;
  }
 }
 s[i] = '\0';







 while (i > 0 && s[i - 1] == '0')
  s[--i] = '\0';
 return (j);
}
