void *str_case_convert(char *src)
{
  size_t len;
  char *dest;
  size_t i;
  char c;

  if (src == NULL) {
    return NULL;
  }

  len = strlen(src);
  dest = malloc(len + 1);
  if (dest != NULL) {
    if (len != 0) {
      for (i = 0; i < len; i++) {
        c = src[i];
        if (c >= 'A' && c <= 'Z') {
          c = c + 32;
        }
        else if (c >= 'a' && c <= 'z') {
          c = c - 32;
        }
        dest[i] = c; //fixed
      }
    }
    dest[len] = '\0'; //fixed
  }
  return dest;
} //fixed
