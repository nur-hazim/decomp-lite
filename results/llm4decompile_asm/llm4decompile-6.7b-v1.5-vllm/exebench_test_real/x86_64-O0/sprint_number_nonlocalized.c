int sub_10f9(char *a, double b)
{
 int i, j, k, l, m, n;
 int c;
 double d;

 c = 0;
 j = 0;
 m = 1000000000;
 n = (int)b;
 d = b - n;
 if (b < 0)
 {
  a[j++] = '-';
  if (n < 0)
   n = -n;
 }
 for (i = 10; i; i--)
 {
  k = n / m;
  n = n % m;
  if (k || c)
  {
   a[j++] = k + '0';
   c = 1;
  }
  m /= 10;
 }
 if (!c)
  a[j++] = '0';
 m = 100000000;
 d *= 10 * m;
 n = (int)d;
 if (n < 0)
  n = -n;
 if (!n)
 {
  a[j] = '\0';
  return j;
 }
 a[j++] = '.';
 for (i = 9; i; i--)
 {
  k = n / m;
  n = n % m;
  a[j++] = k + '0';
  m /= 10;
 }
 a[j] = '\0';
 j--;
 while (j > 0)
 {
  if (a[j] != '0')
   break;
  a[j] = '\0';
  j--;
 }
 return j;
}
