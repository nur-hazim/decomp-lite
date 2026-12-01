long long FUN_00101175(long long n,long long m)
{
 long long result=0;
 long long val1=0;
 long long val2=1;
 long long val3=0;
 long long val4=2;
 long long val5=0;
 if(m<=0)
 {
  result=0;
 }
 else
 {
  if(m==1)
  {
   result=0;
  }
  else
  {
   if(n<0)
   {
    result=0;
   }
   else
   {
    val1=(val2%m);
    val3=(val4%m);
    while(n>0)
    {
     if((n%2)==0)
     {
      n=n/2;
     }
     else
     {
      result=(result+val1);
      n=n-1;
     }
     val5=(val3*val3);
     val3=(val5%m);
    }
    result=(result%m);
   }
  }
 }
 return result;
}
