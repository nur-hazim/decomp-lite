void _str_remove_chars(char *str, const char *chars) {
  int j = 0;
  int i;
  int found;
  char c;
  const char *p;
  for (i = 0; (c = str[i]) != '\0'; i++) {
    found = 0;
    p = chars;
    while (*p != '\0') {
      if (*p++ == c) {
        found = 1;
        break;
      }
    }
    if (!found) str[j++] = c;
  }
  str[j] = '\0';
}
