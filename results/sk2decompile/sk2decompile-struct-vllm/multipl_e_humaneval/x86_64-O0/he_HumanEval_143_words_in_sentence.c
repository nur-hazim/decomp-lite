char *_pico_strim(const char *str) {
  char buf[128];
  int len, pos, i, start, wordlen;
  char *ret;
  if (str == NULL) return NULL;
  len = strlen(str);
  pos = 0;
  i = 0;
  while (i < len) {
    while (i < len && str[i] == ' ') i++;
    if (i >= len) break;
    start = i;
    while (i < len && str[i] != ' ') i++;
    wordlen = i - start;
    if (_pico_is_word(wordlen)) {
      if (pos > 0) {
        buf[pos] = ' ';
        pos++;
      }
      for (int j = start; j < i; j++) {
        buf[pos] = str[j];
        pos++;
      }
    }
  }
  buf[pos] = '\0';
  ret = malloc(pos + 1);
  if (ret == NULL) return NULL;
  memcpy(ret, buf, pos + 1);
  return ret;
}
