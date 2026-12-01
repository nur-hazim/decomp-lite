int sub_1119(char *s)
{
 size_t i;
 size_t len;
 int n;

 n = 0;
 if (s == NULL)
  return (0);
 len = ft_strlen(s);
 i = 0;
 while (i < len)
 {
  if (s[i] == 'A' || s[i] == 'C' || s[i] == 'G' || s[i] == 'T')
   n++;
  else if (s[i] == 'a' || s[i] == 'c' || s[i] == 'g' || s[i] == 't')
   n++;
  else if (s[i] == 'N' || s[i] == 'n')
   n++;
  else if (s[i] == ' ' || s[i] == '\t')
   n++;
  else
   return (0);
  i++;
 }
 return (n);
}
