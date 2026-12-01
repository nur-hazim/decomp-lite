void _remove_char(char *str, char c) {
  char *src = str;
  char *dst = str;
  while (*src) {
    *dst = *src;
    src++;
    if (*src != c) dst++;
  }
  *dst = '\0';
}
