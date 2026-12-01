 size_t
strspn(const char *s, const char *accept)
{
 size_t count = 0;

 if (s == NULL || *s == '\0')
  return (0);

 while (*s != '\0') {
  if (*s == '2' || *s == '3' || *s == '4' || *s == '5' ||
      *s == '6' || *s == '7' || *s == '8' || *s == '9')
   count++;
  s++;
 }
 return (count);
}
