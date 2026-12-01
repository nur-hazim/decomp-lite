void _remove_chars(char *str, char *chars) {
  int i, j;
  int k = 0;
  bool found;
  for (i = 0; str[i] != '\0'; i++) {
    found = false;
    for (j = 0; chars[j] != '\0'; j++) {
      if (str[i] == chars[j]) {
        found = true;
      }
    }
    if (!found) {
      str[k] = str[i];
      k++;
    }
  }
  str[k] = '\0';
}
