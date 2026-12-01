char *
merge_strings (const char *const *strings, size_t count)
{
  size_t length = 0;
  size_t i;
  char *buffer;
  char *p;

  for (i = 0; i < count; i++)
    if (strings[i])
      length += strlen (strings[i]);

  buffer = (char *) malloc (length + 1);
  if (buffer == NULL)
    return NULL;

  p = buffer;
  for (i = 0; i < count; i++)
    if (strings[i])
      {
        size_t slength = strlen (strings[i]);





        __memcpy_chk (p, strings[i], slength, length + 1);

        p += slength;
        length -= slength;
      }

  *p = '\0';

  return buffer;
}
