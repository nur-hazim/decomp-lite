char *_pico_strrev(const char *str) {
  char *ret;
  size_t len, i;
  int upper;
  if (str == NULL) return NULL;
  len = strlen(str);
  upper = 0;
  for (i = 0; i < len; i++) {
    if ((str[i] >= 'a') && (str[i] <= 'z')) {
      upper = 1;
      break;
    } else if ((str[i] >= 'A') && (str[i] <= 'Z')) {
      upper = 1;
      break;
    }
  }
  ret = (char *)malloc(len + 1);
  if (ret == NULL) return NULL;
  if (upper) {
    for (i = 0; i < len; i++) {
      if ((str[i] >= 'a') && (str[i] <= 'z')) {
        ret[i] = str[i] - 32;
      } else if ((str[i] >= 'A') && (str[i] <= 'Z')) {
        ret[i] = str[i] + 32;
      } else {
        ret[i] = str[i];
      }
    }
  } else {
    for (i = 0; i < len; i++) {
      ret[i] = str[len - 1 - i];
    }
  }
  ret[len] = '\0';
  return ret;
}
