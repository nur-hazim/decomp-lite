char *
FUN_001011a0 (const char *const *argv, size_t argc)
{
  char *result = NULL;
  int maxlen = -1;
  size_t i;

  if (argv && argc)
    for (i = 0; i < argc; ++i)
      {
        const char *p = argv[i];
        int len;
        int unique;
        unsigned char seen[32];

        if (!p)
          continue;

        for (len = 0; len < 32; ++len)
          seen[len] = 0;

        for (len = 0; *p; ++p)
          if (!seen[*p])
            {
              seen[*p] = 1;
              ++len;
            }

        if (!result
            || (len > maxlen)
            || ((len == maxlen) && (strcmp (argv[i], result) < 0)))
          {
            result = (char *) argv[i];
            maxlen = len;
          }
      }

  if (result)
    {
      size_t len = strlen (result) + 1;
      char *p = (char *) malloc (len);
      if (p)
        result = __memcpy_chk (p, result, len, len);
      else
        result = NULL;
    }

  return result;
}
