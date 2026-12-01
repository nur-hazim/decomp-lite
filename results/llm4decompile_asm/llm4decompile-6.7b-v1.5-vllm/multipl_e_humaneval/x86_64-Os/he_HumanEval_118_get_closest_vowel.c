char *sub_115c(char *s)
{
 int i;
 char *ret;

 if (s == NULL)
  return NULL;

 i = strlen(s);
 if (i < 3)
  return NULL;

 i -= 2;
 if (is_separator(s[i]) && is_separator(s[i-1]) && is_separator(s[i+1]))
 {
  ret = malloc(2);
  if (ret == NULL)
   return NULL;
  ret[0] = s[i];
  ret[1] = '\0';
 }
 else
 {
  while (i && is_separator(s[i]))
   i--;
  ret = malloc(1);
  if (ret == NULL)
   return NULL;
  ret[0] = '\0';
 }
 return ret;
}
