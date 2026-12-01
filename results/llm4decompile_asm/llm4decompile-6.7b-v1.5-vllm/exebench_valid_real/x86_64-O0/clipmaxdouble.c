int sub_10f9(double *x, double y, long n)
{
  long i=0;
  for(i=0;i<n;i++)
    if(x[i]>y)
      x[i]=y;
  return 0;
}
