int FUN_001010f9(char *s,char *t)
{
 int i,j;
 int flag;
 for(i=0;s[i]!='\0';i++)
 {
  flag=0;
  for(j=0;t[j]!='\0';j++)
  {
   if(s[i]==t[j])
   {
    flag=1;
    t[j]='+';
    break;
   }
  }
  if(t[j]=='\0'&&flag==0)
  {
   return 0;
  }
 }
 return 1;
}
