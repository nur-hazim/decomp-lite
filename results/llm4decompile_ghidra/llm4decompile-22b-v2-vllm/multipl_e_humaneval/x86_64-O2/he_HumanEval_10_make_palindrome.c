char *
reverse (const char *s)
{
  char *result;
  int len;
  int i, j;

  if (s == NULL)
    return NULL;

  len = strlen (s);

  for (i = 0; i < len; i++)
    {
      for (j = len - 1; j > i; j--)
 {
   if (s[i] != s[j])
     break;
 }
      if (j <= i)
 break;
    }

  result = malloc (len + i + 1);
  if (result == NULL)
    return NULL;

  result = __memcpy_chk (result, s, len + 1);
  for (j = 0; j < i; j++)
    result[len + j] = s[i - j - 1];
  result[len + i] = '\0';

  return result;
}
