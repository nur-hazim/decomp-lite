void _remove_char(char *str, int len, char c) {
  int i, j;
  char ch;
  if (str == NULL || len == 0) return;
  i = 0;
  j = 0;
  while (i < len) {
    ch = str[i];
    if (ch == '\0') break;
    if (ch != c) {
      str[j] = ch;
      j++;
    }
    i++;
  }
  str[j] = '\0';
}
