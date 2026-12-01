int __bitmap_complement(unsigned long size, unsigned long *src,
                        unsigned long *dst) {
  unsigned long tmp;
  tmp = src ^ 0xffffffff;
  tmp = tmp | size;
  *dst = tmp;
  return 0;
}
