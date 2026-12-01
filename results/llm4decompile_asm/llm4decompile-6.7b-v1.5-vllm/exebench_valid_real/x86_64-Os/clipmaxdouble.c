int sub_10f9(double *a, double b, long c)
{
 long i;
 for (i = 0; i < c; i++)
  if (a[i] > b)
   a[i] = b;
  else
   break;
 return 0;
}
