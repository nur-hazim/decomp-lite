char *sub_1139(char *s)
{
 size_t len;
 char *result;
 size_t i;
 int key;
 char c;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 result = malloc(len + 1);
 if (result == NULL)
  return NULL;

 key = 4;
 for (i = 0; i < len; i++)
 {
  c = s[i];
  if (c >= 'a' && c <= 'z')
   result[i] = 'a' + (c - 'a' + key) % 26;
  else if (c >= 'A' && c <= 'Z')
   result[i] = 'A' + (c - 'A' + key) % 26;
  else
   result[i] = c;
 }
 result[len] = '\0';

 return result;
}
