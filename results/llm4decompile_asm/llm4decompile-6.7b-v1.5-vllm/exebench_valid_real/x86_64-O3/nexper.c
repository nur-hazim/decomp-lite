void sub_1160(int i, int *a, int *b, int *c)
{
 int j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;

 if (*b == 0) {
  for (j = 1; j <= i; j++)
   a[j] = j;
  *b = 1;
  *c = 1;
  return;
 }
 if (*c == 1) {
  l = a[1];
  a[1] = a[2];
  a[2] = l;
  *c = 0;
  for (j = 1; j <= i; j++) {
   if (a[j] != j)
    return;
  }
  for (j = 3; j <= i; j++) {
   if (a[j] != j + 1)
    return;
  }
  *b = 0;
  return;
 }







 l = 0;
 for (j = 1; j <= i; j++) {
  k = 0;
  for (m = 1; m <= j; m++) {
   if (a[m] < a[j])
    k++;
  }
  l += k;
  if (k != j * (l % 2))
   return;
 }







 for (j = 1; j <= i; j++) {
  k = a[j];
  l = j;
  for (m = 1; m <= i; m++) {
   if (a[m] - k < a[m] - a[l])
    l = m;
  }
  if (a[l] - k != j * (l % 2))
   return;
  t = a[l];
  a[l] = a[j];
  a[j] = t;
 }
 *c = 1;
}
