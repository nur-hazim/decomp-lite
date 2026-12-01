int strncpy_custom(char *dest, const char *src, int n)
{
  int len;
  
  if ((n < 1) || (src == NULL) || (dest == NULL)) {
    if (dest != NULL) {
      *dest = '\0';
    }
    len = 0;
  }
  else {
    for (len = 0; (src[len] != '\0' && (len < n - 1)); //fixed
        len = len + 1) {
      dest[len] = src[len]; //fixed
    }
    dest[len] = '\0';
  }
  return len;
} //fixed
