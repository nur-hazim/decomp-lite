void str_replace(char *str, char c)
{
 char *p = str;
 while (*str) {
  *p = *str;
  if (*str++ != c)
   p++;
 }
 *p = '\0';
}
