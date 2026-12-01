bool FUN_00101100(char *dest, char *src)
{
  int i;
  char c;
  
  c = *src;
  if (c == ':') {
    src++;
    c = *src;
  }
  if (c == '!' || c == '\0') {
    *dest = '\0';
    return *dest > '/';
  }
  for (i = 0; (c = src[i]) != '!' && c != '\0'; i++) {
    dest[i] = c;
  }
  dest[i] = '\0';
  return *dest > '/';
} //fixed
