int _find_match(char *buf, char *match, int *offset) {
  int i, j, match_len = 0, max_match_len = 0;
  for (i = 0; i < 8192; i++) {
    for (j = 0; j < 8192; j++) {
      if (buf[i + j] != match[j]) {
        break;
      }
      if (j > max_match_len) {
        *offset = i;
        max_match_len = j;
        if (j == 15) {
          break;
        }
      }
    }
  }
  return max_match_len;
}
