int is_balanced(const char *s)
{
 int count = 0;

 if (s == NULL)
  return 1;

 while (*s != '\0') {
  if (*s == '<')
   count++;
  else if (*s == '>') {
   if (count == 0)
    return 0;
   count--;
  }
  s++;
 }

 return count == 0;
}
