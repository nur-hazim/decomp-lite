char *
merge_strings (const char *const *strings, size_t count)
{
  size_t length = 0;
  size_t i;
  char *result;
  char *p;

  for (i = 0; i < count; i++)
    if (strings[i])
      length += strlen (strings[i]);

  result = (char *) malloc (length + 1);
  if (result == NULL)
    return NULL;

  p = result;
  for (i = 0; i < count; i++)
    if (strings[i])
      {
        size_t slen = strlen (strings[i]);





        __memcpy_chk (p, strings[i], slen, length + 1);

        p += slen;
        length -= slen;
      }
  *p = 0;

  return result;
}
