char *_strupr(char *str) {
  char *ret = str;
  char c = *str;
  while (c != '\0') {
    if (c >= 'a' && c <= 'z') {
      *str = c - 0x20;
    }
    str++;
    c = *str;
  }
  return ret;
}
