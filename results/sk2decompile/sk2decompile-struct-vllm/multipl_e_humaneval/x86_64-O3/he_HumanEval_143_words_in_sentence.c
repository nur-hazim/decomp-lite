char *FUN_001011a0(const char *str) {
  char buf[128];
  int i, j, start, end, len, str_len;
  char *ret;
  if (str == NULL) return NULL;
  i = 0;
  j = 0;
  str_len = strlen(str);
  while (i < str_len) {
    while (i < str_len && str[i] == ' ') i++;
    start = i;
    while (i < str_len && str[i] != ' ') i++;
    end = i;
    len = end - start;
    if (len == 0 || len == 1) continue;
    if (len == 2) {
      if (j > 0) {
        buf[j++] = ' ';
      }
      if (start < end) {
        memcpy(buf + j, str + start, end - start);
        j += end - start;
      }
    } else if (len % 2 == 0) {
      if (len >= 9) {
        int k;
        for (k = 3; k * k <= len; k += 2) {
          if (len % k == 0) break;
        }
        if (k * k <= len) continue;
      }
      if (j > 0) {
        buf[j++] = ' ';
      }
      if (start < end) {
        memcpy(buf + j, str + start, end - start);
        j += end - start;
      }
    }
  }
  buf[j] = 0;
  ret = malloc(j + 1);
  if (ret == NULL) return NULL;
  memcpy(ret, buf, j + 1);
  return ret;
}
