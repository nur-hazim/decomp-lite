int _skip_whitespace(char *buf, int len, int *pos, int *start) {
  *start = *pos;
  while (*pos < len && (buf[*pos] == ' ' || buf[*pos] == '\n')) {
    (*pos)++;
  }
  if (*pos == len) {
    return -1;
  }
  return 0;
}
