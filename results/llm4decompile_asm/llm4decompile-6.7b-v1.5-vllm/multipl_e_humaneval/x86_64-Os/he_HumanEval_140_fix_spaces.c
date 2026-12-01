char *sub_1139(char *s)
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
   size_t k;
   for (k = i; k < len && s[k] == ' '; k++)
    ;
   if (k - i > 2) {
    if (i > 0)
     ret[j++] = '-';
    ret[j++] = '_';
    ret[j++] = '_';
    i = k;
   } else if (k - i > 0) {
    ret[j++] = '_';
   }
  } else {
   ret[j++] = s[i];
  }
 }
 ret[j] = '\0';
 return ret;
}
