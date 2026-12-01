void _str_remove_chars(char *str, const char *chars) {
  int i, j, k;
  for (i = 0; chars[i] != '\0'; i++) {
    k = 0;
    for (j = 0; str[j] != '\0'; j++) {
      if (str[j] != chars[i]) {
        str[k] = str[j];
        k++;
      }
    }
    str[k] = '\0';
  }
}
