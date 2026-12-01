char *
func0 (char *dest, const char *src)
{
  char *p = dest;

  if ((p == NULL) || (src == NULL))
    return NULL;

  while (*src!= '\0')
    *p++ = *src++;
  *p = '\0';

  return dest;
}
