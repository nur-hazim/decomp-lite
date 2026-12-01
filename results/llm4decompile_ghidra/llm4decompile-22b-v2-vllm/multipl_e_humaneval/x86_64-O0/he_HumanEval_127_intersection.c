char *FUN_001010f9(long long n1,long long m1,long long n2,long long m2)
{
  long long i,j,k,l;
  i=n1;
  j=m1;
  k=n2;
  l=m2;
  if(i>k)
    k=i;
  if(j>l)
    j=l;
  if(k>j)
    return "";
  i=j-k;
  if(i<=1)
    return "";
  for(j=2;j*j<=i;j++)
    if(i%j==0)
      return "";
  return "Twins";
}
