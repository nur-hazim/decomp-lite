void _str_remove_chars(char *str, const char *chars) {
  int i, j;
  const char *p;
  char c;
  for (i = 0; chars[i] != '\0'; i++) {
    j = 0;
    p = str;
    while ((c = *p) != '\0') {
      p++;
      if (c != chars[i]) {
        str[j] = c;
        j++;
      }
    }
    str[j] = '\0';
  }
}
