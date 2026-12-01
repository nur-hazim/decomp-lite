char *sub_1139(char *s)
{
 size_t i, j;
 size_t len;
 char *ret;
 char c;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 ret = malloc(len + 1);
 if (ret == NULL)
  return NULL;

 for (i = 0, j = 0; i < len; i++) {
  c = s[i];
  if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
      c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
   continue;
  ret[j++] = c;
 }
 ret[j] = '\0';

 return ret;
}
