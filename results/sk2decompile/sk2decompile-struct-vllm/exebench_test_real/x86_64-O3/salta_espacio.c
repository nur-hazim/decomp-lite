int _get_next_token(char *buf, int len, int *pos, int *token_start) {
  *token_start = *pos;
  while (*pos < len) {
    if (buf[*pos] != ' ' && buf[*pos] != '\n') break;
    (*pos)++;
  }
  if (*pos == len) return -1;
  return 0;
}
