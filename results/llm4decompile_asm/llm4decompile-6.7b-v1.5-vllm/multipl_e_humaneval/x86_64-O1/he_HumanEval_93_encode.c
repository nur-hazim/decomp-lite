char *sub_1139(char *s)
{
 size_t i, len;
 char *result;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 result = malloc(len + 1);
 if (result == NULL)
  return NULL;

 for (i = 0; i < len; i++) {
  if ((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z')) {
   if (s[i] >= 'A' && s[i] <= 'Z')
    result[i] = s[i] + 32;
   else
    result[i] = s[i] - 32;
  } else
   result[i] = s[i];
 }
 result[len] = '\0';
 return result;
}
