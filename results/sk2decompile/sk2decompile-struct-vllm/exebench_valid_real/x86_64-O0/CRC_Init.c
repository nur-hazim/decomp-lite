void __bid_set_max(unsigned short *dst) {
  unsigned short max = 0xffff;
  unsigned short *src = &max;
  *dst = *src;
}
