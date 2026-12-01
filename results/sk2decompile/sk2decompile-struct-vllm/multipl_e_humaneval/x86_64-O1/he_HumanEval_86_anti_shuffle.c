char *_glp_lib_str_sort(const char *str) {
  unsigned char *s;
  unsigned char c1, c2;
  unsigned int i, j, k, len;
  unsigned int n;
  if (str == NULL) return NULL;
  n = strlen(str);
  s = malloc(n + 1);
  if (s == NULL) return NULL;
  memcpy(s, str, n + 1);
  i = 0;
  while (i < n) {
    while (i < n && s[i] == ' ') i++;
    j = i;
    while (j < n && s[j] != ' ') j++;
    len = j - i;
    if (len > 1) {
      for (k = i; k < i + len; k++) {
        c2 = s[k];
        i++;
        while (i < k) {
          c1 = s[i];
          if (c1 < c2) {
            s[i] = c2;
            s[i - 1] = c1;
          }
          i++;
        }
        i = k;
      }
    }
    i = j;
  }
  return (char *)s;
}
