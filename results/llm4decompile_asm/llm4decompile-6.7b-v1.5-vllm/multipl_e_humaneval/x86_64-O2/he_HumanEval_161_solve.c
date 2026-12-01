char *sub_1140(char *s)
{
 size_t i, len;
 char *result;

 if (s == NULL)
  return NULL;

 len = strlen(s);

 for (i = 0; i < len; i++)
  if (s[i] < 'a' || s[i] > 'z' && s[i] < 'A' || s[i] > 'Z')
   break;

 if (i == len) {
  result = malloc(len + 1);

  if (result == NULL)
   return NULL;

  for (i = 0; i < len; i++)
   result[i] = s[len - i - 1];

  result[len] = '\0';
 } else {
  result = malloc(len + 1);

  if (result == NULL)
   return NULL;

  for (i = 0; i < len; i++)
   result[i] = (s[i] >= 'a' && s[i] <= 'z') ? s[i] - 32 : s[i];

  result[len] = '\0';
 }

 return result;
}
