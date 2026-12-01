char *
str_toupper(const char *str)
{
 char *nstr, *cp;
 size_t i, len;

 if (str == NULL)
  return (NULL);

 len = strlen(str);
 nstr = malloc(len + 1);
 if (nstr == NULL)
  return (NULL);

 cp = nstr;
 for (i = 0; i < len; i++) {
  if (str[i] >= 'a' && str[i] <= 'z')
   *cp++ = str[i] - 'a' + 'A';
  else if (str[i] >= 'A' && str[i] <= 'Z')
   *cp++ = str[i] - 'A' + 'a';
  else
   *cp++ = str[i];
 }
 *cp = '\0';

 return (nstr);
}
