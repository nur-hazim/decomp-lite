void _str_remove_chars(char *str, const char *chars) {
  int j = 0;
  int i;
  int found;
  for (i = 0; str[i] != '\0'; i++) {
    found = 0;
    for (int k = 0; chars[k] != '\0'; k++) {
      if (str[i] == chars[k]) {
        found = 1;
      }
    }
    if (!found) {
      str[j] = str[i];
      j++;
    }
  }
  str[j] = '\0';
}
