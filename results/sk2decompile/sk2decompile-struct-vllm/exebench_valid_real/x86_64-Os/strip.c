void _remove_duplicate_char(char *str) {
  int i, j, k;
  if (str == NULL) return;
  for (i = 1; str[i] != '\0'; i++) {
    for (j = 0; j < i; j++) {
      if (str[j] == str[i]) {
        str[i] = 0xff;
        break;
      }
    }
  }
  for (i = 1, k = 1; str[i] != '\0'; i++) {
    if (str[i] == 0xff) continue;
    str[k++] = str[i];
    str[i] = 0xff;
  }
  str[k] = '\0';
}
