void _remove_duplicates(char *str) {
  int i, j, k, l;
  if (str == NULL) return;
  for (i = 1; str[i] != '\0'; i++) {
    for (j = 0; j < i; j++) {
      if (str[j] == str[i]) {
        str[i] = 0xff;
        break;
      }
    }
  }
  k = 0;
  l = 0;
  i = 1;
  while (1) {
    if (str[i] == '\0') break;
    if (str[i] == 0xff) {
      k = i;
      while (str[i] == 0xff) i++;
      l = i;
      break;
    }
    i++;
  }
  if (k == 0) return;
  while (str[l] != '\0') {
    if (str[l] == 0xff) {
      l++;
      continue;
    }
    str[k] = str[l];
    str[l] = 0xff;
    k++;
    l++;
  }
  str[k] = '\0';
}
