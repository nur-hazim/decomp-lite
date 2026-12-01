int
is_balanced(const char *s)
{
 int count;
 size_t i;

 if (s == NULL)
  return 1;

 count = 0;
 for (i = 0; s[i] != '\0'; i++) {
  if (s[i] == '(')
   count++;
  else if (s[i] == ')') {
   count--;
   if (count < 0)
    return 0;
  }
 }

 return count == 0;
}
