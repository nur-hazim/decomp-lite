char *sub_1140(char *s)
{
 size_t i, len;
 char *ret;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 ret = malloc(len + 1);
 if (ret == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  if (s[i] >= 'a' && s[i] <= 'z')
   ret[i] = s[i] - 'a' + 'A';
  else if (s[i] >= 'A' && s[i] <= 'Z')
   ret[i] = s[i] - 'A' + 'a';
  else
   ret[i] = s[i];
 }
 ret[len] = '\0';

 return ret;
}
