unsigned char *FUN_00101159(unsigned char *str) {
  unsigned char *ret;
  unsigned int len, i, j, k;
  unsigned char tmp;
  if (str == NULL) return NULL;
  len = strlen((char *)str);
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  memcpy(ret, str, len + 1);
  for (i = 0; i < len; i++) {
    if (ret[i] == ' ') continue;
    j = i;
    while (ret[j] != ' ') {
      j++;
      if (j == len) break;
    }
    k = j - i;
    while (k--) {
      for (i = 0; i < k; i++) {
        if (ret[i] > ret[i + 1]) {
          tmp = ret[i];
          ret[i] = ret[i + 1];
          ret[i + 1] = tmp;
        }
      }
    }
  }
  return ret;
}
