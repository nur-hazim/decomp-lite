void _strncpy(unsigned char *dst, unsigned char *src, int maxlen) {
  unsigned char *d, *s;
  unsigned char c;
  while (*src <= 32) src++;
  d = dst;
  s = src;
  while ((c = *s) > 32) {
    if (d == dst + maxlen - 1) break;
    *d++ = c;
    s++;
  }
  *d = 0;
}
