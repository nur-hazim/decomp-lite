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
  if (s[i] == ' ') {
   for (; i < len && s[i] == ' '; i++)
    ;
   if (i - j > 2)
    ret[j++] = '-';
   else if (i - j > 0) {
    ret[j++] = '_';
    if (i - j > 1)
     ret[j++] = '_';
   }
  }
  if (i < len)
   ret[j++] = s[i];
 }
 ret[j] = '\0';
 return ret;
}
