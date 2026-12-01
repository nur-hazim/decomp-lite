void strcpy(char *dest, const char *src)
{
  int i;
  
  if (*src == '\0') {
    i = 0;
  }
  else {
    i = 0;
    do {
      dest[i] = src[i]; //fixed
      i = i + 1;
    } while (src[i] != '\0');
  }
  dest[i] = '\0'; //fixed
} //fixed
