unsigned char *_pico_str_toggle_case(unsigned char *str) {
  unsigned char *ret;
  unsigned char c;
  unsigned int len, i;
  if (str == NULL) return NULL;
  len = strlen((char *)str);
  ret = str;
  for (i = 0; i < len; i++) {
    c = str[i];
    if ((c >= 'a') && (c <= 'z')) {
      ret = (unsigned char *)malloc(len + 1);
      if (ret == NULL) return NULL;
      for (i = 0; i < len; i++) {
        c = str[i];
        if ((c >= 'a') && (c <= 'z'))
          ret[i] = c - 0x20;
        else if ((c >= 'A') && (c <= 'Z'))
          ret[i] = c + 0x20;
        else
          ret[i] = c;
      }
      ret[len] = 0;
      return ret;
    }
  }
  ret = (unsigned char *)malloc(1);
  if (ret == NULL) return NULL;
  ret[0] = 0;
  return ret;
}
