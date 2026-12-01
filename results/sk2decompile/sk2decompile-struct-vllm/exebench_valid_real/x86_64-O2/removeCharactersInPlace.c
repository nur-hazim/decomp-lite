void _str_remove_chars(char *str, const char *chars) {
  char *src, *dst, c;
  const char *p;
  src = str;
  dst = str;
  while ((c = *src) != '\0') {
    p = chars;
    while (*p != '\0') {
      if (c == *p) {
        break;
      }
      p++;
    }
    if (*p == '\0') {
      *dst++ = c;
    }
    src++;
  }
  *dst = '\0';
}
