int sub_10f9(char *a, int b, int c, int d)
{
 int e, f, g, h, i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;

 if (c < 0)
 {
  c = 0;
 }
 if (c > 9)
 {
  c = 9;
 }
 if (b < 0)
 {
  a[0] = '-';
  b = -b;
  d = 1;
 }
 if (d)
 {
  a[0] = '+';
  d = 1;
 }
 e = 1000000000;
 f = 0;
 g = 0;
 h = 0;
 i = 0;
 j = 0;
 k = 0;
 l = 0;
 m = 0;
 n = 0;
 o = 0;
 p = 0;
 q = 0;
 r = 0;
 s = 0;
 t = 0;
 u = 0;
 v = 0;
 w = 0;
 x = 0;
 y = 0;
 z = 0;
 while (e)
 {
  if (g == c)
  {
   break;
  }
  h = b / e;
  b = b % e;
  e = e / 10;
  g++;
  if (h || f)
  {
   a[d] = h + '0';
   d++;
   f = 1;
  }
 }
 if (!f)
 {
  a[d] = '0';
  d++;
 }
 a[d] = 0;
 return d;
}
