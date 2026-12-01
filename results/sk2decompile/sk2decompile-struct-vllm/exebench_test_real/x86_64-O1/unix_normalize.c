char *_dns_name(char *dst, char *src, char *src2) {
  int i;
  char *d = dst;
  char *s = src;
  char *s2 = src2;
  for (i = 0; i < 8; i++) {
    if (*s < '!') break;
    *d++ = *s++;
  }
  if (*s2 > ' ') {
    *d++ = '.';
    for (i = 0; i < 4; i++) {
      if (*s2 < '!') break;
      *d++ = *s2++;
    }
  }
  *d = '\0';
  return dst;
}
