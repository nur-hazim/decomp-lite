int FUN_001010f9(long long a,long long b,long long c)
{
 long long tmp1,tmp2,tmp3;
 tmp1 = a*a;
 tmp2 = b*b;
 tmp3 = c*c;
 if(tmp1 + tmp2 == tmp3)
  return 1;
 if(tmp1 + tmp3 == tmp2)
  return 1;
 if(tmp2 + tmp3 == tmp1)
  return 1;
 return 0;
}
