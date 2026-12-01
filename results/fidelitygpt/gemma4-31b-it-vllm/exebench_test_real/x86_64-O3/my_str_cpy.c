long strcpy(char *dest, const char *src)

{
  char c;
  long i;
  
  if ((dest != 0) && (src != 0)) {
    i = 0;
    do {
      c = src[i]; //fixed
      dest[i] = c; //fixed
      i = i + 1;
    } while (c != '\0');
    return (long)dest;
  }
  return 0;
}
