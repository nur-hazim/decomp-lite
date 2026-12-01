int _get_next_token(char *buf, int len, int *start, int *end) {
  int i;
  *end = *start;
  i = *start;
  while (i < len) {
    if (buf[i] != ' ' && buf[i] != '\n') break;
    i++;
    *start = i;
  }
  if (i == len) return -1;
  return 0;
}
