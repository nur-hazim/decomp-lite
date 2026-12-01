int _gmpz_set_ui(unsigned char *r, unsigned char *u) {
  *(unsigned long *)r = *(unsigned long *)u & 0x7fffffffffffffff;
  *(unsigned long *)(r + 4) = *(unsigned long *)(u + 4);
  return 1;
}
