int encrypt(char *str, int k1, int k2)
{
 int i,j,k,l;
 char c,tmp;

 for(i=0;str[i]!='\0';i++);
 if(i+1>1024)
 {
  str[1024 +1]='\0';
  i=1024;
 }

 k1%=26;
 k2%=10;

 for(j=0;j<i;j++)
 {
  c=str[j];
  if(c>='A' && c<='Z')
  {
   c=c-'A'+k1;
   c%=26;
   if(k1%2)
    str[j]=c+'A'+((c-'A')%2?' ':'a'-'A');
   else
    str[j]=c+'a'+((c-'a')%2?'A'-'a':' ');
  }
  else if(c>='a' && c<='z')
  {
   c=c-'a'+k1;
   c%=26;
   if(k1%2)
    str[j]=c+'a'+((c-'a')%2?'A'-'a':' ');
   else
    str[j]=c+'A'+((c-'A')%2?' ':'a'-'A');
  }
  else if(c>='0' && c<='9')
  {
   c=c-'0'+k2;
   c%=10;
   str[j]=c+'0';
  }
 }

 for(k=0;k<i-i%4;k+=4)
 {
  tmp=str[k];
  str[k]=str[k+2];
  str[k+2]=tmp;

  tmp=str[k+1];
  str[k+1]=str[k+3];
  str[k+3]=tmp;
 }

 switch(i%4)
 {
  case 2:
   tmp=str[k];
   str[k]=str[k+1];
   str[k+1]=tmp;
   break;
  case 3:
   tmp=str[k];
   str[k]=str[k+2];
   str[k+2]=tmp;
   break;
 }

 return i;
}
