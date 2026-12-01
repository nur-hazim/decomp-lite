char *FUN_00101100(char *dest, const char *src) {
  int i = 0;
  if (dest == NULL || src == NULL) {
    return NULL;
  }
  while (1) {
    dest[i] = src[i];
    if (src[i] == '\0') {
      break;
    }
    i++;
  }
  return dest;
}
