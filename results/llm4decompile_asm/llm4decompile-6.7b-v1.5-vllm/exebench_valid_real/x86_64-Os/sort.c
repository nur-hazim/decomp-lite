void sub_10f9(int *a, int n)
{
 int i, j, k;

 for (i = 0; i < n; i++)
 {
  k = a[i + 1];
  for (j = i; j >= 0 && a[j] > k; j--)
   a[j + 1] = a[j];
  a[j + 1] = k;
 }
}
