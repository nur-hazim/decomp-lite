void strcpy(char *dest, const char *src)
{
  int i;

  if ((dest != 0) && (src != 0)) {
    do {
      dest[i] = src[i];
      i = i + 1;
    } while (src[i - 1] != '\0');
  }
} //fixed
