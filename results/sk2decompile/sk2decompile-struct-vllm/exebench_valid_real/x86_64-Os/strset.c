char *_strset(char *str, char c) {
  char *ret = str;
  while (*str) {
    *str = c;
    str++;
  }
  return ret;
}
