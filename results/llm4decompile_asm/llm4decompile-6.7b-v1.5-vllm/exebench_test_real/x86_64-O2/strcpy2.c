char *
strcpy(char *dst, const char *src)
{
  if (dst == NULL || src == NULL)
    return NULL;

  char *dst_ptr = dst;
  const char *src_ptr = src;

  while ((*dst_ptr++ = *src_ptr++) != '\0')
    ;

  return dst;
}
