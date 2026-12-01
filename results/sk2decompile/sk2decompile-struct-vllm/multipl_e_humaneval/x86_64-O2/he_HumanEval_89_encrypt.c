char *_pj_decode_idna(const char *src) {
  char *dst;
  size_t len, i;
  if (src == NULL) return NULL;
  len = strlen(src);
  dst = malloc(len + 1);
  if (dst == NULL) return NULL;
  for (i = 0; i < len; i++) {
    char c = src[i];
    if (c >= 0xA0 && c <= 0xBF) {
      c -= 0xA0;
      c = (c + 15) % 26;
      c += 'a';
    } else if (c >= 0xC0 && c <= 0xDF) {
      c -= 0xC0;
      c = (c + 15) % 26;
      c += 'A';
    }
    dst[i] = c;
  }
  dst[len] = '\0';
  return dst;
}
