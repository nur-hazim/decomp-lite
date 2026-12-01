void _remove_char(char *str, char c) {
  char *src = str;
  char *dst = str;
  while (*src != '\0') {
    *dst = *src;
    dst += (*dst != c);
    src++;
  }
  *dst = '\0';
}
