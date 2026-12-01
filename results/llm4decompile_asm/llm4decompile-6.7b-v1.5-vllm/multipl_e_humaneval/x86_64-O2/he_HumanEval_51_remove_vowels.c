char *sub_1140(char *s)
{
 size_t i, j, len;
 char *ret;

 if (s == NULL)
  return NULL;
 len = strlen(s);
 ret = malloc(len + 1);
 if (ret == NULL)
  return NULL;
 for (i = 0, j = 0; i < len; i++) {
  if (s[i] >= 'A' && s[i] <= 'Z')
   ret[j++] = s[i] - 'A' + 'a';
  else if (s[i] >= 'a' && s[i] <= 'z')
   ret[j++] = s[i];
 }
 ret[j] = '\0';
 return ret;
}
