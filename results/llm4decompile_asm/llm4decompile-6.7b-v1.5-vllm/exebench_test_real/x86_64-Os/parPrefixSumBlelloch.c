int sub_112c(int *a, int n, int i)
{
 int j, k;

 for (j = 1; j < n; j <<= 1)
  if (i % (j << 1) == 0)
   a[i + j - 1] += a[i + j - 1 + j];
  else
   break;
 if (i == 0)
  a[n - 1] = 0;
 for (j = 1 << (k = j >> 1); j > 0; j >>= 1)
  if (i % (j << 1) == 0)
   a[i + j - 1] += a[i + j - 1 + j], a[i + j - 1 + j] = a[i + j - 1];
  else
   break;
 return a[i];
}
