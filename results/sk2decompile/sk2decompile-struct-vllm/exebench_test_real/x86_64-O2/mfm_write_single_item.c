void _add_string(char *dst, char *src) {
  char *d;
  char *s;
  d = dst;
  s = src;
  *d++ = '"';
  while (*s) {
    if (*s == '"') {
      s++;
      *d++ = '\\';
      *d++ = '"';
    } else if (*s == '\\') {
      *d++ = '\\';
      *d++ = '\\';
      s++;
    } else {
      *d++ = *s++;
    }
  }
  *d++ = '"';
  *d++ = ' ';
}
