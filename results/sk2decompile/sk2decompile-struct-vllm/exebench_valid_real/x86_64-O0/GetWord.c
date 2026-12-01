void _get_first_word(char *dest, char *src, int max_len) {
  char *p, *q;
  int i = 0;
  p = src;
  while (*p < '!' && *p > '\0') p++;
  while ((*p > ' ') || (*p < '\0')) {
    if (i < max_len - 1) {
      q = dest;
      *q = *p;
      p++;
      q++;
      i++;
    } else {
      q = dest;
      *q = '\0';
      return;
    }
  }
  q = dest;
  *q = '\0';
}
