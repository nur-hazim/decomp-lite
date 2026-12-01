char *sub_112e(char *a0, char *a1)
{
 char *s;

 s = a0;
 *s++ = '"';
 while(*a1)
 {
  if(*a1 == '"')
  {
   *s++ = '\\';
   *s++ = '"';
  }
  else if(*a1 == '\\')
  {
   *s++ = '\\';
   *s++ = '\\';
  }
  else
  {
   *s++ = *a1;
  }
  a1++;
 }
 *s++ = '"';
 *s++ = ' ';
 return s;
}
