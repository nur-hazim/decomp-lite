int
is_balanced(const char *s)
{
 int level = 0;

 if (s == NULL)
  return 1;

 for (; *s != '\0'; s++)
 {
  if (*s == '(')
   level++;
  else if (*s == ')')
  {
   level--;
   if (level < 0)
    return 0;
  }
 }

 return level == 0;
}
