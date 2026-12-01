char *_strupr(char *str) {
  char *p;
  p = str;
  while (*p != '\0') {
    if (*p >= '`' && *p <= 'z') {
      *p -= 0x20;
    }
    p++;
  }
  return str;
}
