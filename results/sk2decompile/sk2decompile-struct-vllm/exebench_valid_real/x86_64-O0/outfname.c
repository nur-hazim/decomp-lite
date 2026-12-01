void _add_s(char *str) {
  char *p;
  p = str;
  while (*p != '\0') {
    p++;
  }
  p--;
  *p = 's';
}
