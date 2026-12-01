void _remove_duplicates(char *str) {
  int i, j, start, end;
  if (str == NULL) return;
  for (i = 1; str[i] != '\0'; i++) {
    for (j = 0; j < i; j++) {
      if (str[j] == str[i]) {
        str[i] = 0xff;
        break;
      }
    }
  }
  for (i = 1; str[i] != '\0'; i++) {
    if (str[i] == 0xff) {
      start = i;
      end = i;
      while (str[end] == 0xff) end++;
      i = end;
      end = start + 1;
      for (j = i; str[j] != '\0'; j++) {
        if (str[j] != 0xff) {
          str[end] = str[j];
          str[j] = 0xff;
          end++;
        }
      }
      str[end] = '\0';
      break;
    }
  }
}
