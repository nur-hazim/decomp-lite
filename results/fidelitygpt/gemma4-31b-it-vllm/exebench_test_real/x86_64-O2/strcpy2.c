long strcpy(char *dest, const char *src)
{
  char c;
  long i;

  if ((dest != 0) && (src != 0)) {
    for (i = 0; (c = src[i]) != '\0'; i++) {
      dest[i] = c;
    }
    return (long)dest;
  }
  return 0; //fixed
}
