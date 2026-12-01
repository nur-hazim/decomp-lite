void _str_remove_chars(char *str, const char *chars) {
  int j = 0;
  int i;
  int found;
  char c;
  for (i = 0; (c = str[i]) != '\0'; i++) {
    found = 0;
    int k;
    for (k = 0; chars[k] != '\0'; k++) {
      if (chars[k] == c) {
        found = 1;
      }
    }
    if (!found) {
      str[j++] = c;
    }
  }
  str[j] = '\0';
}
