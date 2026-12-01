long FUN_00101100(long n)
{
 long factor=n%2?-1:2;
 while(n%2==0)n/=2;
 for(long i=3;i*i<=n;i+=2){
  while(n%i==0){
   factor=i;
   n/=i;
  }
 }
 if(n>1)factor=n;
 return factor;
}
