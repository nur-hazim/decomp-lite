char *_remove_odd_length_words(const char *str) {
  char buf[128];
  int i, j, start, end, len, is_prime;
  char *ret;
  ret = NULL;
  if (str != NULL) {
    len = (int)strlen(str);
    i = 0;
    j = 0;
    while (i < len) {
      while (i < len && str[i] == ' ') {
        i++;
      }
      start = i;
      while (i < len && str[i] != ' ') {
        i++;
      }
      end = i;
      if (end - start >= 2) {
        is_prime = 0;
        if (end - start == 2) {
          is_prime = 1;
        } else if (end - start % 2 == 0) {
          int k;
          for (k = 3; k * k <= end - start; k += 2) {
            if ((end - start) % k == 0) {
              is_prime = 1;
              break;
            }
          }
        }
        if (is_prime) {
          if (j > 0) {
            buf[j] = ' ';
            j++;
          }
          for (int l = start; l < end; l++) {
            buf[j] = str[l];
            j++;
          }
        }
      }
    }
    buf[j] = '\0';
    ret = malloc(j + 1);
    if (ret != NULL) {
      memcpy(ret, buf, j + 1);
    }
  }
  return ret;
}
