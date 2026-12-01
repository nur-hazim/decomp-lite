char *
FUN_00101100 (char *dst, char *src, int siz)
{
  char *ptr = dst;
  int i;
  for (i = 1; i < siz; i++)
    {
      if (*src == '\r' || *src == '\n' || *src == '\0')
 break;
      *dst++ = *src++;
    }
  *dst = '\0';
  if (*src == '\r')
    src++;
  if (*src == '\n')
    src++;
  return src;
}
