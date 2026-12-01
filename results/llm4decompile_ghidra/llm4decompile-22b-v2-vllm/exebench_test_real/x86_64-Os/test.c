int FUN_001010f9(char *s,char *t)
{
 char *p;
 int i;
 for(;*s;s++)
 {
  for(i=0,p=t;*p;p++)
  {
   if(*s==*p)
   {
    *p='+';
    i=1;
    break;
   }
  }
  if(!i)return 0;
 }
 return 1;
}
