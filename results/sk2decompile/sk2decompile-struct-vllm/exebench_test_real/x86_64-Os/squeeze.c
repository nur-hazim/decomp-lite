void _str_remove_chars(char *str, const char *chars) {
  int i, j;
  char c;
  while (*chars) {
    i = 0;
    j = 0;
    while ((c = str[i]) != '\0') {
      if (c != *chars) {
        str[j] = c;
        j++;
      }
      i++;
    }
    str[j] = '\0';
    chars++;
  }
}
