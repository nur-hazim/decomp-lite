char *copy_until_delimiter(char *dest, char *src, int length)
{
  while (length != 0 && src != NULL && dest != NULL && *src != '\0' && *src != ',' && *src != '*') {
    *dest = *src;
    length--;
    src++;
    dest++;
  }
  *dest = '\0';
  return dest;
} //fixed
