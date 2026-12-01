void _str_remove_chars(char *str, const char *chars) {
  int i, j;
  const char *p;
  for (i = 0; chars[i]; i++) {
    j = 0;
    for (p = str; *p; p++) {
      if (*p != chars[i]) str[j++] = *p;
    }
    str[j] = 0;
  }
}
