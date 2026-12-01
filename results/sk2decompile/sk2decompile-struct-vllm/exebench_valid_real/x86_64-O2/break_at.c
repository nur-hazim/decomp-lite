void _strchr_null(char *str, char ch) {
  char *p;
  p = strchr(str, ch);
  if (p) {
    *p = '\0';
  }
}
