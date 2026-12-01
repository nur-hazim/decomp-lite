int sub_10f9(float *a, long n, float b)
{
 long i;
 for (i = 0; i < n; i++)
  if (a[i] > b)
   a[i] = b;
  else
   break;
 return i;
}
