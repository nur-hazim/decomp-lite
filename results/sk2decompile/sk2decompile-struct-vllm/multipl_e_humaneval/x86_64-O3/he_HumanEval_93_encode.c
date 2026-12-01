unsigned char *_swedish_charset(unsigned char *str) {
  unsigned char *ret;
  unsigned char c;
  unsigned int i, len;
  if (str == NULL) return NULL;
  len = strlen((char *)str);
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  for (i = 0; i < len; i++) {
    c = str[i];
    if ((c >= 'a') && (c <= 'z')) {
      if ((c == 'a') || (c == 'e') || (c == 'i') || (c == 'o') || (c == 'u'))
        c += 0x02;
      else
        c -= 0x20;
    } else if ((c >= 'A') && (c <= 'Z')) {
      if ((c == 'A') || (c == 'E') || (c == 'I') || (c == 'O') || (c == 'U'))
        c += 0x02;
      else
        c += 0x20;
    }
    ret[i] = c;
  }
  ret[len] = 0;
  return ret;
}
