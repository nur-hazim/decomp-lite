void strcpy(char *dest, const char *src)
{
  if (src != NULL) {
    while (*src != '\0') {
      *dest++ = *src++;
    }
    *dest = '\0';
  }
} //fixed
