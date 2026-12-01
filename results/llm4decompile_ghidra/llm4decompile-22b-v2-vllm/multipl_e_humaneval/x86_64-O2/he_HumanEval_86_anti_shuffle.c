char *
__attribute__ ((visibility ("hidden")))
reverse_words (const char *s)
{
  size_t slen;
  char *result;

  if (s == NULL)
    return NULL;

  slen = strlen (s);
  result = (char *) malloc (slen + 1);
  if (result == NULL)
    return NULL;

  result = __memcpy_chk (result, s, slen + 1, slen + 1);

  size_t i = 0;
  while (i < slen)
    {
      while (i < slen && result[i] == ' ')
        ++i;

      size_t j = i;
      while (j < slen && result[j] != ' ')
        ++j;

      size_t len = j - i;
      size_t k = 0;
      while (k < len - 1)
        {
          if (result[i + k] > result[i + k + 1])
            {
              char tmp = result[i + k];
              result[i + k] = result[i + k + 1];
              result[i + k + 1] = tmp;
            }
          ++k;
        }

      i = j;
    }

  return result;
}
