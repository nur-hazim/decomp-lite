int
STRCPY(char *s, char *t)
{
 int i;

 for(i=0; (*s=*t)!=0; s++, t++, i++)
  if(*s==0)
   break;
 return(i);
}
