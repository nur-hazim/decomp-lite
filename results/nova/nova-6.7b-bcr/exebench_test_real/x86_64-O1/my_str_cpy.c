char *
func0 (char *dest, const char *src)
{
  char *p = dest;

  if ((dest == NULL) || (src == NULL))
    return NULL;

  while (*src!= '\0')
    *p++ = *src++;
  *p = '\0';

  return dest;
}
