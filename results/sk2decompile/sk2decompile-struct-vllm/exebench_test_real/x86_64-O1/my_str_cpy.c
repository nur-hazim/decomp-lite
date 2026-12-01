char *FUN_001010f9(char *dest, const char *src) {
  int i = 0;
  if (dest == NULL || src == NULL) {
    return NULL;
  }
  do {
    dest[i] = src[i];
    i++;
  } while (src[i - 1] != '\0');
  return dest;
}
