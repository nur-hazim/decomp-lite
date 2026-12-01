long long FUN_00101145(long long n,long long m)
{
 long long result=0;
 long long temp=1;
 long long i=0;
 long long j=0;
 if(n<0)return 0;
 if(m<2)return 0;
 j=m;
 i=n;
 result=0;
 temp=1%j;
 result=2%j;
 while(i>0)
 {
  if(i%2==1)
  {
   result=result*temp%j;
  }
  temp=temp*temp%j;
  i=i/2;
 }
 return result;
}
