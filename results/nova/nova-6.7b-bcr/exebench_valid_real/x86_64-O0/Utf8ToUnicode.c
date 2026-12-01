static int func0(const char *p, int *val, int *len, size_t sz) {
  char c;

  for (;;) {
    c = *p;
    if ((c & 0xf8)!= 0xf0) {
      return 0;
    }
    if (sz < 4) {
      return 2;
    }
    if ((c & 0x07) == 0x00) {
      *len = 4;
    } else if ((c & 0x07) == 0x01) {
      *len = 3;
    } else {
      return 2;
    }
    *val = c & 0x07;
    *val <<= 6;
    p++;
    c = *p;
    *val |= c & 0x3f;
    *val <<= 6;
    p++;
    c = *p;
    *val |= c & 0x3f;
    *val <<= 6;
    p++;
    c = *p;
    *val |= c & 0x3f;
    if (c & 0x80) {
      return 1;
    }
    *len = c & 0x1f;
    return 0;
  }
}
