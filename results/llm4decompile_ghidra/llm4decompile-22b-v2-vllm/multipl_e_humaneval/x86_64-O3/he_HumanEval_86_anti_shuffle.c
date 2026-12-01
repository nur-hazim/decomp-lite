char *
__attribute__ ((visibility ("hidden")))
strip_whitespace (const char *str)
{
  char *clean, *cp;
  size_t len, word_end, word_len, cp_len;

  if (str == NULL)
    return NULL;

  len = strlen (str) + 1;
  clean = malloc (len);
  if (clean == NULL)
    return NULL;

  cp = __memcpy_chk (clean, str, len, len);

  word_end = 0;
  while (word_end < len)
    {

      while (cp[word_end] == ' ')
        word_end++;


      word_len = 0;
      while (word_end + word_len < len && cp[word_end + word_len] != ' ')
        word_len++;



      cp_len = word_len;
      while (cp_len > 1)
        {
          size_t n;

          for (n = 0; n < cp_len - 1; n++)
            if (cp[word_end + n] > cp[word_end + n + 1])
              {
                unsigned char tmp;
                tmp = cp[word_end + n];
                cp[word_end + n] = cp[word_end + n + 1];
                cp[word_end + n + 1] = tmp;
              }

          cp_len--;
        }

      word_end += word_len;
    }

  return cp;
}
