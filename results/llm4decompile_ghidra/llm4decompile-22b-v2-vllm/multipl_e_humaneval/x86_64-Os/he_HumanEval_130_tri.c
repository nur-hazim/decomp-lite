long long* FUN_00101119(long long n)
{
 long long i, j;
 long long* a = malloc((n + 1) * sizeof(long long));
 if (a == NULL) return NULL;
 a[0] = 0;
 a[1] = 1;
 for (i = 2; i <= n; i++)
 {
  if (i % 2 == 0)
  {
   a[i] = a[i / 2] + 1;
  }
  else
  {
   if (i == 1)
   {
    a[i] = 1;
   }
   else
   {
    a[i] = a[i - 1] + a[i / 2] + 1;
   }
  }
 }
 return a;
}
