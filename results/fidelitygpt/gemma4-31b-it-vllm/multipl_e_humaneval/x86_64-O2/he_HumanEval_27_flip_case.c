void *toupper_copy(char *src)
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
  if (dest == NULL) {
    return NULL;
  }

  i = 0;
  while (i < len) {
    c = src[i];
    if (c >= 'a' && c <= 'z') {
      dest[i] = c - 0x20;
    } else if (c >= 'A' && c <= 'Z') {
      dest[i] = c;
    } else {
      dest[i] = c;
    }
    i++;
  }
  dest[len] = '\0';
  return dest;
} //fixed
