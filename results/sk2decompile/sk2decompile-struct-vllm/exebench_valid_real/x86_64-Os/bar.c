void _memclr(unsigned char *p) {
  unsigned int i;
  for (i = 0; i < 34; i++) {
    *p = 0;
    p++;
  }
}
