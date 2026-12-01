char *
__attribute__((__visibility__("hidden")))
__str_toupper (const char *prefix, const char *str[], size_t n)
{
  char *new_str = NULL;
  const char *max_str = NULL;
  int max_upper = 0;
  size_t i;

  if (prefix == NULL || str == NULL || n == 0)
    return NULL;

  for (i = 0; i < n; i++)
    {
      const char *s = str[i];
      int j;
      int upper;
      int lower;

      if (s == NULL)
        continue;

      for (j = 0, upper = 0, lower = 0; s[j] != '\0'; j++)
        {
          if (s[j] >= 'A' && s[j] <= 'Z')
            upper++;
          else if (s[j] >= 'a' && s[j] <= 'z')
            lower++;
        }

      if (max_upper < (upper - lower))
        {
          max_upper = upper - lower;
          max_str = s;
        }
    }

  if (max_str != NULL)
    {
      size_t prefix_len = strlen (prefix);
      size_t max_str_len = strlen (max_str);
      size_t len = prefix_len + 1 + max_str_len + 1;

      new_str = (char *) malloc (len);
      if (new_str != NULL)
        {
          size_t pos = 0;

          __memcpy_chk (new_str, prefix, prefix_len, len - pos);
          pos += prefix_len;

          new_str[pos++] = '.';

          __memcpy_chk (new_str + pos, max_str, max_str_len, len - pos);
          pos += max_str_len;

          new_str[pos++] = '\0';
        }
    }

  return new_str;
}
