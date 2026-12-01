char *_strupr(char *str) {
  char *ret = str;
  char c;
  while ((c = *str) != '\0') {
    if (c >= 'a' && c <= 'z') {
      *str = c - 0x20;
    }
    str++;
  }
  return ret;
}
