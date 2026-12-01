void sub_116e(int i, int *a, int *b, int *c)
{
 int j, k, l, m, n, o, p, q, r;
 if (*b == 0)
 {
  j = i - 3;
  for (k = 1; k <= i; k++)
   a[k] = k;
  *b = 1;
  *c = 1;
  return;
 }
 if (*c == 1)
 {
  m = a[1];
  a[1] = a[2];
  a[2] = m;
  *c = 0;
  if (a[i] == 1 && a[1] == (i % 2) + 2 && i < 4)
   *b = 0;
  else
  {
   for (k = 1; k <= i - 2; k++)
    if (a[k + 1] != a[k] + 1)
     return;
   *b = 0;
  }
  return;
 }
 n = 0;
 for (l = 2; l <= i; l++)
 {
  m = a[l];
  j = l - 1;
  for (k = 1, p = 0; k <= j; k++)
   if (a[k] < m)
    p++;
  n += p;
  if (p == (n % 2) * j)
   continue;
  return;
 }
 r = ((n + 1) % 2) * (i + 1);
 for (k = 1; k <= j; k++)
 {
  o = a[k] - m;
  q = a[k] - r;
  if (o >= 0 && q >= 0 || o < 0 && q < 0)
   continue;
  r = a[k];
  m = k;
 }
 a[m] = m;
 a[l] = r;
 *c = 1;
 return;
}
