long long int FUN_00101100(long long int n)
{
 long long int count=0,i=1,j=0,k=0;
 while(count<n)
 {
  j=j+i;
  if(j>1)
  {
   if(j==2 || j==3)
    count++;
   else
   {
    if(j%2!=0)
    {
     if(j%3!=0)
     {
      if(j%5!=0)
      {
       if(j%7!=0)
       {
        k=11;
        while(k*k<j)
        {
         if(j%k==0)
          break;
         else
          k=k+2;
         if(j%k==0)
          break;
         else
          k=k+2;
        }
        if(k*k==j)
         continue;
        else
         count++;
       }
      }
     }
    }
   }
  }
  i++;
 }
 return j;
}
