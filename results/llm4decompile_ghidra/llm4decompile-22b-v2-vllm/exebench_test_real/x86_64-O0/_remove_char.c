void remove_char(char *s,char c)
{
 char *t;
 t=s;
 while(*s!=0)
 {
  if(*s!=c)
  {
   *t=*s;
   t++;
  }
  s++;
 }
 *t=0;
}
