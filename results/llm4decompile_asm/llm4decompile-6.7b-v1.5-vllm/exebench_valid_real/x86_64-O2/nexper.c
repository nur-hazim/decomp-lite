void sub_1160(int i, int *a, int *b, int *c)
{
 int j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;

 if (*b == 0) {
  for (j = 1; j <= i; j += 2) {
   a[j] = 1;
   a[j + 1] = j;
  }
  *b = 1;
  *c = 1;
  return;
 }
 if (*c == 1) {
  t = a[1];
  a[1] = a[2];
  a[2] = t;
  *c = 0;
  if (a[i] != 1)
   return;
  if (a[1] != i % 2 + 2)
   return;
  for (j = 3; j <= i; j++)
   if (a[j] != a[1] + 1)
    return;
 }

 l = 0;
 for (j = 2; j <= i; j++) {
  k = 0;
  for (m = 1; m < j; m++)
   if (a[m] > a[j])
    k++;
  l += k;
  if (k != (j - 1) * (l % 2))
   return;
 }
 *b = 0;
}
