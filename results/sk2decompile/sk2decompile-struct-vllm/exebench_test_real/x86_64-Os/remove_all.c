void _str_remove_char(char *str, char c) {
  char *src, *dst;
  char ch;
  src = str;
  dst = str;
  while ((ch = *src) != '\0') {
    *dst = ch;
    src++;
    if (ch != c) dst++;
  }
  *dst = '\0';
}
