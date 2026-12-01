void _str_remove_chars(char *str, const char *chars) {
  int j = 0;
  int i;
  int k;
  for (i = 0; str[i] != '\0'; i++) {
    for (k = 0; chars[k] != '\0'; k++) {
      if (str[i] == chars[k]) {
        goto nextchar;
      }
    }
    str[j] = str[i];
    j++;
  nextchar:;
  }
  str[j] = '\0';
}
