void _str_remove(char *str, const char *remove) {
  int i, j;
  for (i = 0; remove[i]; i++) {
    for (j = 0; str[j]; j++) {
      if (str[j] == remove[i]) continue;
      str[j] = str[j + 1];
    }
    str[j] = '\0';
  }
}
