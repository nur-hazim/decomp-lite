unsigned char *_c_str_sort_word(const unsigned char *str) {
  unsigned char *tmp;
  unsigned long len, i, j, k, l;
  if (str == NULL) return NULL;
  len = strlen((const char *)str);
  tmp = (unsigned char *)malloc(len + 1);
  if (tmp == NULL) return NULL;
  memcpy(tmp, str, len + 1);
  i = 0;
  while (i < len) {
    if (tmp[i] == ' ') {
      i++;
      continue;
    }
    j = i;
    while (i < len && tmp[i] != ' ') i++;
    for (k = 0; k < i - j - 1; k++) {
      for (l = 0; l < i - j - k - 1; l++) {
        if (tmp[j + l] > tmp[j + l + 1]) {
          unsigned char t = tmp[j + l];
          tmp[j + l] = tmp[j + l + 1];
          tmp[j + l + 1] = t;
        }
      }
    }
  }
  return tmp;
}
