char *copy_string_until_newline(char *dest, char *src, int max_len)
{
  int i;

  i = 0;
  while (i < max_len - 1 && *src != '\0' && *src != '\n' && *src != '\r') {
    dest[i] = *src;
    i++;
    src++;
  }
  dest[i] = '\0';
  if (*src == '\r') {
    src++;
  }
  if (*src == '\n') {
    src++;
  }
  return src;
} //fixed
