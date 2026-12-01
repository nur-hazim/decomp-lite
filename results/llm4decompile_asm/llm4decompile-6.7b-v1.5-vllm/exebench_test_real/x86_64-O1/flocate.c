int sub_112e(float *a, int n, float x)
{
 int l, r, m;
 int asc;

 if (n == 1) {
  if (a[0] == x)
   return 0;
  else
   return -1;
 }

 asc = a[0] < a[1];
 l = 0;
 r = n;
 while (r - l > 1) {
  m = (l + r) >> 1;
  if ((asc && a[m] < x) || (!asc && a[m] >= x))
   l = m;
  else
   r = m;
 }
 if (a[l] == x)
  return l - 1;
 else
  return -1;
}
