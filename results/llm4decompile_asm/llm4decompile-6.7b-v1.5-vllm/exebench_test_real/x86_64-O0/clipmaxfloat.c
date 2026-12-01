int sub_10f9(float *x, float a, long n)
{
 long i = 0;
 for (i = 0; i < n; i++)
  if (x[i] > a)
   x[i] = a;
 return 0;
}
