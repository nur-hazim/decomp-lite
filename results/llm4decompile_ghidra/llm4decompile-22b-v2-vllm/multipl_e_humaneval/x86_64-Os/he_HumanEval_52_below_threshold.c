unsigned char FUN_001010f9(long *R,long long RR,long long RRR)
{
 long long r;
 r=0;
 while(r!=RR)
 {
  if(R[r]>=RRR)
  {
   return 0;
  }
  r++;
 }
 return 1;
}
