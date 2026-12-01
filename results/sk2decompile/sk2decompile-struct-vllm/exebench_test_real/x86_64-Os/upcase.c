void _strupr(char *str, int len) {
  int i;
  for (i = 0; i < len; i++) {
    if (str[i] > '`') {
      str[i] -= 0x20;
    }
  }
}
