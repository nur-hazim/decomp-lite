char *_lou_strtoupper(const char *str) {
  unsigned char a[16], b[16], c[16], d[16];
  unsigned char x;
  unsigned char y;
  unsigned char i;
  char *ret;
  size_t len, j;
  if (str == NULL) return NULL;
  len = strlen(str);
  ret = malloc(len + 1);
  if (ret == NULL) return NULL;
  for (j = 0; j < len; j += 16) {
    for (i = 0; i < 16; i++) {
      a[i] = str[j + i];
      b[i] = a[i] + 0x30;
      c[i] = a[i] + 0x40;
      d[i] = a[i] + 0x50;
    }
    for (i = 0; i < 16; i++) {
      x = b[i];
      y = c[i];
      x = (x >= 0x61 && x <= 0x7a) ? x - 0x20 : x;
      y = (y >= 0x61 && y <= 0x7a) ? y - 0x20 : y;
      ret[j + i] = x ? x : y;
    }
  }
  ret[len] = 0;
  return ret;
}
