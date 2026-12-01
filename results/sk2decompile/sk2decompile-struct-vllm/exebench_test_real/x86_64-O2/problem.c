void _crc32_update(unsigned char *crc, unsigned char *buf, unsigned char *len) {
  unsigned long *p = (unsigned long *)buf;
  unsigned long *q = (unsigned long *)len;
  q[1] = p[1];
  q[0] = p[0] ^ 0x1000000;
}
