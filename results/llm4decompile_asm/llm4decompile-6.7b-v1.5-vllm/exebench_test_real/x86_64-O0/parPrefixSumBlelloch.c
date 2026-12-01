int sub_116e(int *a, int n, int i)
{
 int j, k, l, m, t;

 for (j = 0, k = 1; k < n; k <<= 1, j++)
  if (i % (k << 1) == 0)
   a[i + k - 1] += a[i + (k << 1) - 1];
 if (i == 0)
  a[n - 1] = 0;
 for (l = 1 << (j - 1); l > 0; l >>= 1)
  if (i % (l << 1) == 0)
  {
   t = a[i + l - 1];
   a[i + l - 1] = a[i + (l << 1) - 1];
   a[i + (l << 1) - 1] += t;
  }
 return a[i];
}
