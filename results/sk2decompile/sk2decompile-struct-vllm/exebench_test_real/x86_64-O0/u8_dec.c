int _dns_get_next_label(unsigned char *p, int *i) {
  int c;
  c = p[--(*i)] & 0xc0;
  if (c == 0x80) {
    c = p[--(*i)] & 0xc0;
    if (c == 0x80) {
      c = p[--(*i)] & 0xc0;
      if (c == 0x80) {
        c = p[--(*i)];
      }
    }
  }
  return c;
}
