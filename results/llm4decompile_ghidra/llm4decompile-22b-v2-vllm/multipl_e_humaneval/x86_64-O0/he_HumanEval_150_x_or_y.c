long long FUN_001010f9(long long arg1,long long arg2,long long arg3)
{
 long long rax;
 long long rdx;
 if(arg1<=1)
  return arg3;
 rax=2;
 for(;;)
 {
  rdx=rax*rax;
  if(rdx>arg1)
   return arg2;
  if(arg1%rax==0)
   return arg3;
  rax++;
 }
}
