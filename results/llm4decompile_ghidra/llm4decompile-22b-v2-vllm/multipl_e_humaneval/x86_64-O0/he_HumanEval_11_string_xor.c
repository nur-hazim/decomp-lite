char *
binary_diff(const char *s1, const char *s2)
{
 char *result;
 size_t i, len1, len2, len;

 if (s1 == NULL || s2 == NULL)
  return NULL;

 len1 = strlen(s1);
 len2 = strlen(s2);
 len = ((len1 < len2) ? len1 : len2);

 result = malloc(len + 1);
 if (result == NULL)
  return NULL;

 for (i = 0; i < len; i++)
  result[i] = (s1[i] == s2[i]) ? '0' : '1';
 result[len] = '\0';

 return result;
}
