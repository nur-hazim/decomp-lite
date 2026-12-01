void _str_remove_chars(char *str, const char *chars) {
  int found = 0;
  int i;
  const char *p;
  const char *q;
  for (p = str, i = 0; *p != '\0'; p++) {
    for (q = chars; *q != '\0'; q++) {
      if (*p == *q) {
        found = 1;
        break;
      }
    }
    if (!found) {
      str[i++] = *p;
    }
    found = 0;
  }
  str[i] = '\0';
}
