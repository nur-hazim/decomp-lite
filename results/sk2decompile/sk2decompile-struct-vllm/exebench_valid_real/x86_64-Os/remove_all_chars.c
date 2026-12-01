void _str_remove_char(char *str, char c) {
  char *src, *dst;
  char ch;
  src = str;
  dst = str;
  while ((ch = *src) != '\0') {
    *dst = ch;
    if (ch != c) dst++;
    src++;
  }
  *dst = '\0';
}
