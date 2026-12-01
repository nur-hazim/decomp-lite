int sub_10f9(double x, char *s)
{
 int i, j, k, l, m, n, p, q, r, t;

 i = (int)x;
 x -= i;
 if (x < 0)
 {
  s[0] = '-';
  i = -i;
  j = 1;
 }
 else
  j = 0;
 k = 1000000000;
 l = 0;
 m = 0;
 n = 0;
 p = 0;
 q = 0;
 r = 0;
 t = 0;
 while (k > 0)
 {
  q = i / k;
  if (q != 0 || m != 0)
  {
   s[j] = q + '0';
   j++;
   m = 1;
  }
  i -= q * k;
  k /= 10;
 }
 if (m == 0)
 {
  s[j] = '0';
  j++;
 }
 s[j] = '.';
 j++;
 x *= 1000000000;
 i = (int)x;
 if (i < 0)
 {
  i = -i;
  s[j] = '-';
  j++;
 }
 if (i == 0)
 {
  s[j] = '0';
  j++;
 }
 else
 {
  k = 100000000;
  while (k > 0)
  {
   q = i / k;
   s[j] = q + '0';
   j++;
   i -= q * k;
   k /= 10;
  }
 }
 s[j] = '\0';
 while (j > 0)
 {
  if (s[j] != '0')
   break;
  s[j] = '\0';
  j--;
 }
 return (j + 1);
}
