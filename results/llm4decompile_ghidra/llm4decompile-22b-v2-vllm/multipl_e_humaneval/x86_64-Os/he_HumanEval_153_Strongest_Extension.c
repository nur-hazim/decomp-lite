char *
__attribute__((__visibility__("hidden")))
realpath_at (int dirfd, const char *restrict filename,
             char *restrict null)
{
  char *canon = NULL;
  size_t len = 0;
  int first = 1;
  size_t i;

  if (filename == NULL || null == NULL)
    return NULL;

  for (i = 0; i < (size_t) dirfd; ++i)
    {
      int upper = 0;
      int lower = 0;
      int diff;
      const char *p;

      p = null[i];
      if (p == NULL)
        continue;

      for (; *p != '\0'; ++p)
        {
          if (*p >= 'A' && *p <= 'Z')
            ++upper;
          else if (*p >= 'a' && *p <= 'z')
            ++lower;
        }

      diff = upper - lower;
      if (first || diff > (int) len)
        {
          canon = (char *) p;
          len = diff;
          first = 0;
        }
    }

  if (canon != NULL)
    {
      size_t fname_len = strlen (filename);
      size_t canon_len = strlen (canon);
      size_t buflen = fname_len + canon_len + 2;
      char *buf = (char *) malloc (buflen);

      if (buf != NULL)
        {
          size_t pos = 0;
          __memcpy_chk (buf, filename, fname_len, buflen - pos);
          pos += fname_len;
          buf[pos++] = '.';
          __memcpy_chk (buf + pos, canon, canon_len, buflen - pos);
          pos += canon_len;
          buf[pos] = '\0';
        }

      return buf;
    }

  return NULL;
}
