void _itox(unsigned int i, unsigned char *s) {
  unsigned int mask;
  unsigned char *p;
  s[5] = 0;
  mask = 32;
  p = s;
  while (1) {
    mask >>= 1;
    if (mask == 0) {
      break;
    }
    *p = (i & mask) ? '1' : '0';
    p++;
  }
}
