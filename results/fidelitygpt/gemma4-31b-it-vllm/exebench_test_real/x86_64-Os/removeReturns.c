void copy_string_without_cr(char *dest, const char *src)
{
  int i = 0;
  int j = 0;

  while (src[j] != '\0') {
    if (src[j] != '\r') {
      dest[i] = src[j];
      i++;
    }
    j++;
  }
  dest[i] = '\0';
} //fixed
