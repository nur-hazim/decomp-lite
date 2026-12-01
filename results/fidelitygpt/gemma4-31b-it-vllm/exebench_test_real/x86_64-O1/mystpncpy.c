void strncpy_custom(char *dest, const char *src, int n)
{
  int i;
  if (n > 0) {
    for (i = 0; i < n && src[i] != '\0'; i++) {
      dest[i] = src[i];
    }
  }
  if (n > 0) {
    dest[n] = '\0';
  }
} //fixed
