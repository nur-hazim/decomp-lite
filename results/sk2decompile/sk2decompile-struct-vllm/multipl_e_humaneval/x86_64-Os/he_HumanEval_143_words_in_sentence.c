char *_pico_remove_primes(const char *str) {
  char buf[128];
  int i, j, k, l, len, n;
  char *ret = NULL;
  if (str) {
    len = strlen(str);
    i = 0;
    j = 0;
    while (j < len) {
      while (j < len && str[j] == ' ') j++;
      k = j;
      while (j < len && str[j] != ' ') j++;
      l = j;
      n = l - k;
      if (n > 1) {
        int m;
        for (m = 3; m * m <= n; m += 2) {
          if (n % m == 0) break;
        }
        if (m * m <= n) {
          if (i > 0) buf[i++] = ' ';
          for (m = k; m < l; m++) buf[i++] = str[m];
          j = l;
        }
      }
    }
    buf[i++] = '\0';
    ret = malloc(i);
    if (ret) _pico_strcpy(ret, buf, i);
  }
  return ret;
}
