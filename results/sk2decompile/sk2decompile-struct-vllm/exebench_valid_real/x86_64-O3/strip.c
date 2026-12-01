void _remove_duplicates(char *str) {
  int i, j, k;
  char *p, *q;
  if (str == NULL) return;
  i = 0;
  while (str[i + 1] != '\0') {
    j = i + 1;
    k = i;
    while (str[k] != str[j]) {
      k++;
    }
    str[j] = 0xff;
    i = j;
  }
  i = 0;
  while (str[i + 1] != '\0') {
    if (str[i + 1] == 0xff) {
      i++;
      p = str + i + 1;
      while (*p == 0xff) {
        p++;
      }
      q = p;
      k = i;
      p++;
      while (*p != '\0') {
        if (*p != 0xff) {
          str[k + 1] = *p;
          k++;
          *q = 0xff;
        }
        q = p;
        p++;
      }
      str[k + 1] = '\0';
      return;
    }
    i++;
  }
}
