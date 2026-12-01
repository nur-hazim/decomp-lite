void reverse(char *s)
{
 char *r = s;
 char t;

 if(s == NULL)
  return;

 while(*++r)
  ;
 r--;

 while(s < r)
 {
  t = *s;
  *s++ = *r;
  *r-- = t;
 }
}
