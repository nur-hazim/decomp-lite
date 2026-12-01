void sub_10f9(char *s, char c)
{
 char *p = s;
 while (*s) {
  *p = *s;
  if (*s != c)
   p++;
  s++;
 }
 *p = 0;
}
