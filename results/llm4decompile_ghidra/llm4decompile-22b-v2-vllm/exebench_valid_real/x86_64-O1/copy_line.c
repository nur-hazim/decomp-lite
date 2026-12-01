char *
copy_string (char *dest, char *src, int size)
{
  char *p;

  for (p = dest; size > 1; size--)
    {
      if (*src == '\r' || *src == '\n' || *src == '\0')
 break;
      *p++ = *src++;
    }
  *p = '\0';
  if (*src == '\r')
    src++;
  if (*src == '\n')
    src++;
  return src;
}
