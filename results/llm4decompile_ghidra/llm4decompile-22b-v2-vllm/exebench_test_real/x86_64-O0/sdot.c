float FUN_001010f9(long long n,float * __restrict x,long long incx,float * __restrict y,long long incy)
{
float tmp;
float sum=0;
long i,m;
long ix,iy;







if(n<=0)
 {
 sum=0;
 }
else if(incx==1&&incy==1)
 {
 m=n%5;
 if(m>0)
  {
  for(i=0;i<m;++i)
   {
   sum+=x[i]*y[i];
   }
  }
 if(n<5)
  {
  tmp=sum;
  }
 else
  {
  ix=1;
  iy=1;
  for(i=m+1;i<=n;i+=5)
   {
   sum=sum+x[ix-1]*y[iy-1]+x[ix]*y[iy]+x[ix+1]*y[iy+1]+x[ix+2]*y[iy+2]+x[ix+3]*y[iy+3];
   ix+=5;
   iy+=5;
   }
  }
 }
else
 {







 ix=1;
 iy=1;
 if(incx<0)
  {
  ix=(1-n)*incx+1;
  }
 if(incy<0)
  {
  iy=(1-n)*incy+1;
  }
 for(i=1;i<=n;++i)
  {
  sum+=x[ix-1]*y[iy-1];
  ix+=incx;
  iy+=incy;
  }
 }
tmp=sum;
return tmp;
}
