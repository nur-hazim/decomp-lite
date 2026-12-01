char *sub_1139(char *s)
{
 size_t i, len;
 char *result;
 bool is_all_lowercase;

 if (s == NULL)
  return NULL;

 len = strlen(s);
 if (len == 0)
  return NULL;

 is_all_lowercase = true;
 for (i = 0; i < len; i++) {
  if (s[i] < 'a' || s[i] > 'z') {
   is_all_lowercase = false;
   break;
  }
 }

 result = malloc(len + 1);
 if (result == NULL)
  return NULL;

 if (is_all_lowercase) {
  for (i = 0; i < len; i++) {
   if (s[i] >= 'a' && s[i] <= 'z')
    result[i] = s[i] - 'a' + 'A';
   else
    result[i] = s[i];
  }
 } else {
  for (i = 0; i < len; i++)
   result[i] = s[len - i - 1];
 }

 result[len] = '\0';
 return result;
}
