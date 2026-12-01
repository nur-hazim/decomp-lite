char *
remove_char(char *s, char c)
{
 char *ptr;

 ptr = s;
 while (*ptr != '\0') {
  if (*ptr == c)
   *ptr = '\0';
  ptr++;
 }
 return (s);
}
