void copy_string_no_cr(char *dest, char *src)
{
  int i;

  i = 0;
  while (*src != '\0') {
    if (*src != '\r') {
      dest[i] = *src;
      i++;
    }
    src++;
  }
  dest[i] = '\0';
} //fixed
