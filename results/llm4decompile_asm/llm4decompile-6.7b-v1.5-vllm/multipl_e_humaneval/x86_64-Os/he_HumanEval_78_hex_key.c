size_t sub_10f9(char *s)
{
 size_t i = 0;

 if (s == NULL)
  return 0;

 while (*s != '\0') {
  if (*s == ' ' || *s == '\t' || *s == '\n' || *s == '\r')
   i++;
  s++;
 }
 return i;
}
