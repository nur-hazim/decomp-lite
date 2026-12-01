long long FUN_001010f9(long long arg1,long long arg2,long long arg3)
{
 long long rax;
 long long rdx;
 long long rbx;
 long long rsi;
 long long rdi;
 long long r12;
 rdi=arg1;
 rsi=arg2;
 r12=arg3;
 rax=2;
 if(rdi<=1)
 {
  rax=r12;
 }
 else
 {
  while(1)
  {
   rdx=rax*rax;
   if(rdx==rdi)
   {
    rax=rsi;
    break;
   }
   else
   {
    if(rdx>=rdi)
    {
     rax=r12;
     break;
    }
    else
    {
     if(rdi%rax==0)
     {
      rax=rsi;
      break;
     }
     else
     {
      rax=rax+1;
     }
    }
   }
  }
 }
 return rax;
}
