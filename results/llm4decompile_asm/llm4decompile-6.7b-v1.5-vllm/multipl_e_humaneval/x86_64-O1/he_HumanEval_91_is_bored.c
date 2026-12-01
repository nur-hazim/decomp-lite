size_t sub_10f9(char *s)
{
 size_t i = 0;

 if (s == NULL)
  return 0;

 while (*s) {
  while (*s && (*s == ' ' || *s == '\t' || *s == '\n' || *s == '\r'))
   s++;
  if (*s) {
   if (*s == 'I' && s[1] && (s[1] == ' ' || s[1] == '\t' || s[1] == '\n' || s[1] == '\r' || (s[1] >= 'A' && s[1] <= 'Z') || (s[1] >= 'a' && s[1] <= 'z')))
    s++;
   i++;
   while (*s && *s != ' ' && *s != '\t' && *s != '\n' && *s != '\r')
    s++;
  }
 }
 return i;
}
