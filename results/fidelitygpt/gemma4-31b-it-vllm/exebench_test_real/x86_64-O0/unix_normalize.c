char *format_identifier(char *dest, char *src_prefix, char *src_suffix)
{
  int i;
  char *ptr = dest;

  for (i = 0; i < 8 && src_prefix[i] > ' '; i++) {
    *ptr++ = src_prefix[i];
  }

  if (*src_suffix > ' ') {
    *ptr++ = '.';
    for (i = 0; i < 3 && src_suffix[i] > ' '; i++) {
      *ptr++ = src_suffix[i];
    }
  }

  *ptr = '\0';
  return dest;
} //fixed
