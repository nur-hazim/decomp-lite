void _replace_char(char *str, int len, char old, char new) {
  int i;
  for (i = 0; i < len; i++) {
    if (str[i] == old) {
      str[i] = new;
    }
  }
}
