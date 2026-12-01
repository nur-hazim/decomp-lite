void _remove_duplicates(char *str) {
  int i, j, start, end;
  if (str == NULL) return;
  for (i = 1; str[i] != '\0'; i++) {
    for (j = 0; j < i; j++) {
      if (str[j] == str[i]) {
        str[i] = -1;
        break;
      }
    }
  }
  for (i = 1; str[i] != '\0'; i++) {
    if (str[i] == -1) {
      start = i;
      break;
    }
  }
  for (i = start; str[i] == -1; i++) {
    end = i;
  }
  for (i = start, j = end; str[j] != '\0'; j++) {
    if (str[j] != -1) {
      str[i] = str[j];
      str[j] = -1;
      i++;
    }
  }
  str[i] = '\0';
}
