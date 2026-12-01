void escape_string(char *dest, char *src)
{
  int i = 0;
  while (*src != '\0') {
    if (*src == '\t') {
      dest[i] = '\\';
      dest[i + 1] = 't';
      i = i + 2;
    }
    else if (*src == '\n') {
      dest[i] = '\\';
      dest[i + 1] = 'n';
      i = i + 2;
    }
    else {
      dest[i] = *src;
      i = i + 1;
    }
    src = src + 1;
  }
  dest[i] = '\0';
} //fixed
