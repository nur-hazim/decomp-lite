int sub_1119(char *s)
{
 size_t i;
 size_t len;

 if (s == NULL)
  return (0);
 len = strlen(s);
 if (len < 3)
  return (0);
 i = 0;
 while (i < len - 2)
 {
  if (s[i] == s[i + 1] && s[i + 1] == s[i + 2])
   return (1);
  i++;
 }
 return (0);
}
