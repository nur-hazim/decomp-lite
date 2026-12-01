void _fill_pattern(unsigned char *p) {
  int i;
  unsigned long pattern = 0x01020304;
  *(unsigned long *)p = pattern;
  p += 4;
  for (i = 1; i < 4; i++) {
    *(unsigned long *)p = pattern;
    p += 4;
    *(unsigned long *)p = pattern;
    p += 4;
  }
}
