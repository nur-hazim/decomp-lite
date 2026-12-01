char *FUN_001010f9(uint32_t a,uint32_t b,uint32_t c,uint32_t d)
{
 uint32_t t;
 uint32_t n;

 if(a>c)
  t=a;
 else
  t=c;

 if(b<d)
  n=b;
 else
  n=d;

 if(t>n)
  return "";

 n-=t;

 if(n<=1)
  return "1";

 if(n<=3)
  return "2";

 for(t=2;t*t<=n;t++)
 {
  if(n%t==0)
   return "";
 }

 return "2";
}
