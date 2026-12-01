void strcpy(char *dest, const char *src)
{
  int i = 0;
  while (src[i] != '\0') {
    dest[i] = src[i]; //fixed
    i++;
  }
  dest[i] = '\0'; //fixed
} //fixed
