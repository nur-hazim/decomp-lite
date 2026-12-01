char *sub_1139(char *s)
{
 size_t i, j;
 size_t len;
 char *ret;

 if (s == NULL)
  return (NULL);
 len = strlen(s);
 ret = malloc(len + 1);
 if (ret == NULL)
  return (NULL);
 for (i = 0, j = 0; i < len; i++) {
  if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' ||
      s[i] == 'U' || s[i] == 'Y')
   continue;
  ret[j++] = s[i];
 }
 ret[j] = '\0';
 return (ret);
}
