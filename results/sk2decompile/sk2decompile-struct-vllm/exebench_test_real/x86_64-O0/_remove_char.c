void _remove_char(char *str, char c) {
  char *p, *q;
  q = str;
  p = str;
  while (*p != '\0') {
    *q = *p;
    if (*q != c) {
      q++;
    }
    p++;
  }
  *q = '\0';
}
