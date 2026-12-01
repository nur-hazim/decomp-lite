 char *
strupr(char *s)
{
 char *p = s;

 while (*p) {
  if (*p >= 'a' && *p <= 'z')
   *p -= 'a' - 'A';
  p++;
 }
 return s;
}
