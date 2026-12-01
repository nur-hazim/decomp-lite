void _remove_char(char *str, char c) {
  char *src = str;
  char *dst = str;
  while (*src) {
    *dst = *src;
    if (*src != c) dst++;
    src++;
  }
  *dst = '\0';
}
