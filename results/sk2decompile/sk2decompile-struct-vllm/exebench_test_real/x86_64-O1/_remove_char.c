void _remove_char(char *str, char c) {
  char *src = str;
  char *dst = str;
  while (*src) {
    *dst = *src;
    dst += (*src != c);
    src++;
  }
  *dst = '\0';
}
