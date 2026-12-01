void _set_all_ones(unsigned char *p) {
  int i;
  for (i = 0; i < 7; i++) {
    p[i] = 0xff;
  }
  return;
}
