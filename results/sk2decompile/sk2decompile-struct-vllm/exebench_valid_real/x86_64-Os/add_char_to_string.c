int _str_add_char(char *str, char c, int max_len) {
  int len = 0;
  int ret = 0;
  if (str != NULL) {
    while (str[len] != '\0') {
      len++;
    }
    if (len < max_len - 1) {
      str[len] = c;
      ret = 1;
      str[len + 1] = '\0';
    }
  }
  return ret;
}
